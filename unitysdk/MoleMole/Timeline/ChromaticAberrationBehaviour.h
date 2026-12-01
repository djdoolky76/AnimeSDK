#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Timeline/ChromaticAberrationBehaviour_OILPJEOCAOL.h"
#include "unitysdk/MoleMole/Timeline/PostProcessBehaviourBase.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine::Rendering::Universal { class ChromaticAberration; }

#define MOLEMOLE_TIMELINE_CHROMATICABERRATIONBEHAVIOUR_COPYVALUEFROMCOMP_OFFSET UNITYSDK_OFFSET(0x1CC7E630)
#define MOLEMOLE_TIMELINE_CHROMATICABERRATIONBEHAVIOUR_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x1CC80480)
#define MOLEMOLE_TIMELINE_CHROMATICABERRATIONBEHAVIOUR_GFCOCKCGOPO_OFFSET UNITYSDK_OFFSET(0x1CC7E970)
#define MOLEMOLE_TIMELINE_CHROMATICABERRATIONBEHAVIOUR_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x1CC80460)
#define MOLEMOLE_TIMELINE_CHROMATICABERRATIONBEHAVIOUR_GNHMLCMEBIM_OFFSET UNITYSDK_OFFSET(0x1CC7EEB0)
#define MOLEMOLE_TIMELINE_CHROMATICABERRATIONBEHAVIOUR_LOOGOEIKLKI_OFFSET UNITYSDK_OFFSET(0x1CC80470)
#define MOLEMOLE_TIMELINE_CHROMATICABERRATIONBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x1CC7ED60)
#define MOLEMOLE_TIMELINE_CHROMATICABERRATIONBEHAVIOUR_OOIABPNKOFI_OFFSET UNITYSDK_OFFSET(0x1CC80490)
#define MOLEMOLE_TIMELINE_CHROMATICABERRATIONBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x1CC7FBF0)
#define MOLEMOLE_TIMELINE_CHROMATICABERRATIONBEHAVIOUR_SETVALUE_OFFSET UNITYSDK_OFFSET(0x1CC7FE50)
#define MOLEMOLE_TIMELINE_CHROMATICABERRATIONBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0x1CC803E0)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int ChromaticAberrationBehaviour_TypeDefinitionIndex = 80944;

	class ChromaticAberrationBehaviour : public ::MoleMole::Timeline::PostProcessBehaviourBase
	{
	public:
		::MoleMole::Timeline::ChromaticAberrationBehaviour_OILPJEOCAOL _methodParm; // 0x18
		::System::Boolean enabled; // 0x8C
		::System::Boolean active_intensity; // 0x8D
		::System::Boolean use_intensity; // 0x8E
		::System::Byte _padding0[0x1];
		::System::Single intensity; // 0x90
		::System::Boolean active_center; // 0x94
		::System::Boolean use_center; // 0x95
		::System::Byte _padding1[0x2];
		::UnityEngine::Vector2 center; // 0x98
		::System::Boolean active_power; // 0xA0
		::System::Boolean use_power; // 0xA1
		::System::Byte _padding2[0x2];
		::System::Single power; // 0xA4
		::System::Boolean active_ColorR; // 0xA8
		::System::Boolean use_ColorR; // 0xA9
		::System::Byte _padding3[0x2];
		::UnityEngine::Color ColorR; // 0xAC
		::System::Boolean active_PowerR; // 0xBC
		::System::Boolean use_PowerR; // 0xBD
		::System::Byte _padding4[0x2];
		::System::Single PowerR; // 0xC0
		::System::Boolean active_ColorG; // 0xC4
		::System::Boolean use_ColorG; // 0xC5
		::System::Byte _padding5[0x2];
		::UnityEngine::Color ColorG; // 0xC8
		::System::Boolean active_PowerG; // 0xD8
		::System::Boolean use_PowerG; // 0xD9
		::System::Byte _padding6[0x2];
		::System::Single PowerG; // 0xDC
		::System::Boolean active_ColorB; // 0xE0
		::System::Boolean use_ColorB; // 0xE1
		::System::Byte _padding7[0x2];
		::UnityEngine::Color ColorB; // 0xE4
		::System::Boolean active_PowerB; // 0xF4
		::System::Boolean use_PowerB; // 0xF5
		::System::Byte _padding8[0x2];
		::System::Single PowerB; // 0xF8
		::System::Byte _padding9[0x4];
		::UnityEngine::Rendering::Universal::ChromaticAberration* _ChromaticAberration; // 0x100

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CHROMATICABERRATIONBEHAVIOUR__CTOR_OFFSET))(this);
		}

		::System::Void CopyValueFromComp(::System::Object* JCFHEPFEJIE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CHROMATICABERRATIONBEHAVIOUR_COPYVALUEFROMCOMP_OFFSET))(this, JCFHEPFEJIE);
		}

		::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CHROMATICABERRATIONBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
		}

		::System::Void ProcessFrame(::System::Object* JCFHEPFEJIE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CHROMATICABERRATIONBEHAVIOUR_PROCESSFRAME_OFFSET))(this, JCFHEPFEJIE);
		}

		::System::Void SetValue(::System::String* ILGCCLCKLBP, ::System::Single HPMPJDFOHEE)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CHROMATICABERRATIONBEHAVIOUR_SETVALUE_OFFSET))(this, ILGCCLCKLBP, HPMPJDFOHEE);
		}

		::UnityEngine::Rendering::Universal::ChromaticAberration* GFCOCKCGOPO(::System::Object* JCFHEPFEJIE)
		{
			return ((::UnityEngine::Rendering::Universal::ChromaticAberration*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CHROMATICABERRATIONBEHAVIOUR_GFCOCKCGOPO_OFFSET))(this, JCFHEPFEJIE);
		}

		::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CHROMATICABERRATIONBEHAVIOUR_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void LOOGOEIKLKI(::System::Object* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CHROMATICABERRATIONBEHAVIOUR_LOOGOEIKLKI_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void DCKCKIGEEML(::System::Object* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CHROMATICABERRATIONBEHAVIOUR_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void GNHMLCMEBIM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CHROMATICABERRATIONBEHAVIOUR_GNHMLCMEBIM_OFFSET))(this);
		}

		::System::Void OOIABPNKOFI(::System::String* JHCNJMPAMGC, ::System::Single HKHKMBJKEBI)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CHROMATICABERRATIONBEHAVIOUR_OOIABPNKOFI_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
		}
	};
}
