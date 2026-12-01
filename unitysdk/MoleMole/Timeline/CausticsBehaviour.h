#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Timeline/CausticsBehaviour_IFCPNMBKMGN.h"
#include "unitysdk/MoleMole/Timeline/PostProcessBehaviourBase.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine { class Texture; }
namespace UnityEngine::Rendering::Universal { class Caustics; }

#define MOLEMOLE_TIMELINE_CAUSTICSBEHAVIOUR_COPYVALUEFROMCOMP_OFFSET UNITYSDK_OFFSET(0x17278F70)
#define MOLEMOLE_TIMELINE_CAUSTICSBEHAVIOUR_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x1727B380)
#define MOLEMOLE_TIMELINE_CAUSTICSBEHAVIOUR_ELJMDDENFDP_OFFSET UNITYSDK_OFFSET(0x172794A0)
#define MOLEMOLE_TIMELINE_CAUSTICSBEHAVIOUR_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x1727B370)
#define MOLEMOLE_TIMELINE_CAUSTICSBEHAVIOUR_GNHMLCMEBIM_OFFSET UNITYSDK_OFFSET(0x17279A20)
#define MOLEMOLE_TIMELINE_CAUSTICSBEHAVIOUR_LOOGOEIKLKI_OFFSET UNITYSDK_OFFSET(0x1727B360)
#define MOLEMOLE_TIMELINE_CAUSTICSBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x17279890)
#define MOLEMOLE_TIMELINE_CAUSTICSBEHAVIOUR_OOIABPNKOFI_OFFSET UNITYSDK_OFFSET(0x1727B390)
#define MOLEMOLE_TIMELINE_CAUSTICSBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x1727AAF0)
#define MOLEMOLE_TIMELINE_CAUSTICSBEHAVIOUR_SETVALUE_OFFSET UNITYSDK_OFFSET(0x1727AD90)
#define MOLEMOLE_TIMELINE_CAUSTICSBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0x1727B300)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int CausticsBehaviour_TypeDefinitionIndex = 75047;

	class CausticsBehaviour : public ::MoleMole::Timeline::PostProcessBehaviourBase
	{
	public:
		::MoleMole::Timeline::CausticsBehaviour_IFCPNMBKMGN _methodParm; // 0x18
		::System::Boolean enabled; // 0x88
		::System::Boolean active_Use_Caustics; // 0x89
		::System::Boolean use_Use_Caustics; // 0x8A
		::System::Boolean Use_Caustics; // 0x8B
		::System::Boolean active_Brightness; // 0x8C
		::System::Boolean use_Brightness; // 0x8D
		::System::Byte _padding0[0x2];
		::System::Single Brightness; // 0x90
		::System::Boolean active_Speed; // 0x94
		::System::Boolean use_Speed; // 0x95
		::System::Byte _padding1[0x2];
		::System::Single Speed; // 0x98
		::System::Boolean active_Range; // 0x9C
		::System::Boolean use_Range; // 0x9D
		::System::Byte _padding2[0x2];
		::System::Single Range; // 0xA0
		::System::Boolean active_HeightOffset; // 0xA4
		::System::Boolean use_HeightOffset; // 0xA5
		::System::Byte _padding3[0x2];
		::System::Single HeightOffset; // 0xA8
		::System::Boolean active_MainLightScale; // 0xAC
		::System::Boolean use_MainLightScale; // 0xAD
		::System::Byte _padding4[0x2];
		::System::Single MainLightScale; // 0xB0
		::System::Boolean active_LocalLightScale; // 0xB4
		::System::Boolean use_LocalLightScale; // 0xB5
		::System::Byte _padding5[0x2];
		::System::Single LocalLightScale; // 0xB8
		::System::Boolean active_IndirectScale; // 0xBC
		::System::Boolean use_IndirectScale; // 0xBD
		::System::Byte _padding6[0x2];
		::System::Single IndirectScale; // 0xC0
		::System::Boolean active_Tilling; // 0xC4
		::System::Boolean use_Tilling; // 0xC5
		::System::Byte _padding7[0x2];
		::System::Single Tilling; // 0xC8
		::System::Boolean active_Tint; // 0xCC
		::System::Boolean use_Tint; // 0xCD
		::System::Byte _padding8[0x2];
		::UnityEngine::Color Tint; // 0xD0
		::System::Boolean active_Strength; // 0xE0
		::System::Boolean use_Strength; // 0xE1
		::System::Byte _padding9[0x2];
		::System::Single Strength; // 0xE4
		::System::Boolean active_Tex; // 0xE8
		::System::Boolean use_Tex; // 0xE9
		::System::Byte _padding10[0x6];
		::UnityEngine::Texture* Tex; // 0xF0
		::UnityEngine::Rendering::Universal::Caustics* _Caustics; // 0xF8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CAUSTICSBEHAVIOUR__CTOR_OFFSET))(this);
		}

		::System::Void CopyValueFromComp(::System::Object* JCFHEPFEJIE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CAUSTICSBEHAVIOUR_COPYVALUEFROMCOMP_OFFSET))(this, JCFHEPFEJIE);
		}

		::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CAUSTICSBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
		}

		::System::Void ProcessFrame(::System::Object* JCFHEPFEJIE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CAUSTICSBEHAVIOUR_PROCESSFRAME_OFFSET))(this, JCFHEPFEJIE);
		}

		::System::Void SetValue(::System::String* ILGCCLCKLBP, ::System::Single HPMPJDFOHEE)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CAUSTICSBEHAVIOUR_SETVALUE_OFFSET))(this, ILGCCLCKLBP, HPMPJDFOHEE);
		}

		::System::Void LOOGOEIKLKI(::System::Object* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CAUSTICSBEHAVIOUR_LOOGOEIKLKI_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CAUSTICSBEHAVIOUR_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
		}

		::UnityEngine::Rendering::Universal::Caustics* ELJMDDENFDP(::System::Object* JCFHEPFEJIE)
		{
			return ((::UnityEngine::Rendering::Universal::Caustics*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CAUSTICSBEHAVIOUR_ELJMDDENFDP_OFFSET))(this, JCFHEPFEJIE);
		}

		::System::Void DCKCKIGEEML(::System::Object* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CAUSTICSBEHAVIOUR_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void GNHMLCMEBIM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CAUSTICSBEHAVIOUR_GNHMLCMEBIM_OFFSET))(this);
		}

		::System::Void OOIABPNKOFI(::System::String* JHCNJMPAMGC, ::System::Single HKHKMBJKEBI)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CAUSTICSBEHAVIOUR_OOIABPNKOFI_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
		}
	};
}
