#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Timeline/TVTextureSheetBehaviour_DisplayEnum.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

class HPDKOPBHDFK;
class KPIGLGCLIJL;
namespace MoleMole { class TextureSheetData; }
namespace System { class String; }
namespace System::Collections { class IEnumerable; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine::Timeline { class TimelineClip; }

#define MOLEMOLE_TIMELINE_TVTEXTURESHEETBEHAVIOUR_ACIILCJENNK_OFFSET UNITYSDK_OFFSET(0x1B0C6990)
#define MOLEMOLE_TIMELINE_TVTEXTURESHEETBEHAVIOUR_AHGOLNCHEOK_OFFSET UNITYSDK_OFFSET(0x1B0C68F0)
#define MOLEMOLE_TIMELINE_TVTEXTURESHEETBEHAVIOUR_BDPMHENPPKJ_OFFSET UNITYSDK_OFFSET(0x1B0C53A0)
#define MOLEMOLE_TIMELINE_TVTEXTURESHEETBEHAVIOUR_BPDPIIGDDKL_OFFSET UNITYSDK_OFFSET(0x1B0C5F50)
#define MOLEMOLE_TIMELINE_TVTEXTURESHEETBEHAVIOUR_CCIMNMBAPFC_OFFSET UNITYSDK_OFFSET(0x1B0C5240)
#define MOLEMOLE_TIMELINE_TVTEXTURESHEETBEHAVIOUR_DCJCCALNDIG_OFFSET UNITYSDK_OFFSET(0x1B0C6180)
#define MOLEMOLE_TIMELINE_TVTEXTURESHEETBEHAVIOUR_EDBCNNNPDBA_OFFSET UNITYSDK_OFFSET(0x1B0C4970)
#define MOLEMOLE_TIMELINE_TVTEXTURESHEETBEHAVIOUR_EEBAOBDMGCP_OFFSET UNITYSDK_OFFSET(0x1B0C69D0)
#define MOLEMOLE_TIMELINE_TVTEXTURESHEETBEHAVIOUR_GEHAJCIFNAM_OFFSET UNITYSDK_OFFSET(0x1B0C66C0)
#define MOLEMOLE_TIMELINE_TVTEXTURESHEETBEHAVIOUR_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x1B0C5230)
#define MOLEMOLE_TIMELINE_TVTEXTURESHEETBEHAVIOUR_GKOFDOIIEJH_OFFSET UNITYSDK_OFFSET(0x1B0C4BB0)
#define MOLEMOLE_TIMELINE_TVTEXTURESHEETBEHAVIOUR_HANNDCPMPOB_OFFSET UNITYSDK_OFFSET(0x1B0C5320)
#define MOLEMOLE_TIMELINE_TVTEXTURESHEETBEHAVIOUR_IEHLIFNFNFD_OFFSET UNITYSDK_OFFSET(0x1B0C4AE0)
#define MOLEMOLE_TIMELINE_TVTEXTURESHEETBEHAVIOUR_JALHEBMCLCO_OFFSET UNITYSDK_OFFSET(0x1B0C4B40)
#define MOLEMOLE_TIMELINE_TVTEXTURESHEETBEHAVIOUR_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1B0C5400)
#define MOLEMOLE_TIMELINE_TVTEXTURESHEETBEHAVIOUR_KHNKMDJBAGD_OFFSET UNITYSDK_OFFSET(0x1B0C4F70)
#define MOLEMOLE_TIMELINE_TVTEXTURESHEETBEHAVIOUR_KLAAKBDGHFO_OFFSET UNITYSDK_OFFSET(0x1B0C6420)
#define MOLEMOLE_TIMELINE_TVTEXTURESHEETBEHAVIOUR_LGOFABCMBFJ_OFFSET UNITYSDK_OFFSET(0x1B0C4930)
#define MOLEMOLE_TIMELINE_TVTEXTURESHEETBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x1B0C3FA0)
#define MOLEMOLE_TIMELINE_TVTEXTURESHEETBEHAVIOUR_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x1B0C6C30)
#define MOLEMOLE_TIMELINE_TVTEXTURESHEETBEHAVIOUR__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B0C4700)
#define MOLEMOLE_TIMELINE_TVTEXTURESHEETBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0x1B0C46F0)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int TVTextureSheetBehaviour_TypeDefinitionIndex = 39254;

	class TVTextureSheetBehaviour : public ::UnityEngine::Playables::PlayableBehaviour
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::MoleMole::Timeline::TVTextureSheetBehaviour*>*>** StaticGet_textureSheetMap()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::MoleMole::Timeline::TVTextureSheetBehaviour*>*>**)Il2CppClass::FromTypeDefinitionIndex(TVTextureSheetBehaviour_TypeDefinitionIndex)->GetStaticField(0x523B0);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Material*>** StaticGet_originalSharedMatMap()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Material*>**)Il2CppClass::FromTypeDefinitionIndex(TVTextureSheetBehaviour_TypeDefinitionIndex)->GetStaticField(0x523B8);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::MoleMole::Timeline::TVTextureSheetBehaviour*>*>** StaticGet_moviePlayerMap()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::MoleMole::Timeline::TVTextureSheetBehaviour*>*>**)Il2CppClass::FromTypeDefinitionIndex(TVTextureSheetBehaviour_TypeDefinitionIndex)->GetStaticField(0x523C0);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Material*>** StaticGet_editorSharedMatMap()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Material*>**)Il2CppClass::FromTypeDefinitionIndex(TVTextureSheetBehaviour_TypeDefinitionIndex)->GetStaticField(0x523C8);
		}
		static ::System::String** StaticGet_TvIconTextureSheetRoot()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(TVTextureSheetBehaviour_TypeDefinitionIndex)->GetStaticField(0x523D0);
		}
		::UnityEngine::Timeline::TimelineClip* Clip; // 0x10
		::UnityEngine::Renderer* renderer; // 0x18
		::System::Int32 materialIndex; // 0x20
		::System::Byte _padding0[0x4];
		::System::String* sharedMaterialPath; // 0x28
		::MoleMole::Timeline::TVTextureSheetBehaviour_DisplayEnum displayEnum; // 0x30
		::System::Boolean IsFixframe; // 0x34
		::System::Byte _padding1[0x3];
		::System::String* videoPath; // 0x38
		::System::Boolean videoLoop; // 0x40
		::System::Byte _padding2[0x7];
		::System::String* textureSheetKey; // 0x48
		::KPIGLGCLIJL* textureSheetAnimation; // 0x50
		::HPDKOPBHDFK* moviePlayer; // 0x58
		::MoleMole::TextureSheetData* templateConfig; // 0x60
		::System::Boolean isPlaying; // 0x68
		::System::Byte _padding3[0x3];
		::System::Single currentPlayTime; // 0x6C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVTEXTURESHEETBEHAVIOUR__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVTEXTURESHEETBEHAVIOUR__CCTOR_OFFSET))();
		}

		::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVTEXTURESHEETBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
		}

		::System::Void LGOFABCMBFJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVTEXTURESHEETBEHAVIOUR_LGOFABCMBFJ_OFFSET))(this);
		}

		::System::Void EDBCNNNPDBA(::System::Single BHHPMAIMEKC, ::System::Single KAJIJFJBBCB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVTEXTURESHEETBEHAVIOUR_EDBCNNNPDBA_OFFSET))(this, BHHPMAIMEKC, KAJIJFJBBCB);
		}

		::System::Collections::IEnumerable* GKOFDOIIEJH()
		{
			return ((::System::Collections::IEnumerable*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVTEXTURESHEETBEHAVIOUR_GKOFDOIIEJH_OFFSET))(this);
		}

		::System::Void JALHEBMCLCO(::System::Boolean CFNOEHMIABG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVTEXTURESHEETBEHAVIOUR_JALHEBMCLCO_OFFSET))(this, CFNOEHMIABG);
		}

		::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVTEXTURESHEETBEHAVIOUR_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void CCIMNMBAPFC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVTEXTURESHEETBEHAVIOUR_CCIMNMBAPFC_OFFSET))(this);
		}

		::System::Void HANNDCPMPOB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVTEXTURESHEETBEHAVIOUR_HANNDCPMPOB_OFFSET))(this);
		}

		::System::Void BDPMHENPPKJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVTEXTURESHEETBEHAVIOUR_BDPMHENPPKJ_OFFSET))(this);
		}

		::System::Void KBMCCJFGBFI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVTEXTURESHEETBEHAVIOUR_KBMCCJFGBFI_OFFSET))(this);
		}

		::System::Boolean GEHAJCIFNAM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVTEXTURESHEETBEHAVIOUR_GEHAJCIFNAM_OFFSET))(this);
		}

		::System::Void AHGOLNCHEOK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVTEXTURESHEETBEHAVIOUR_AHGOLNCHEOK_OFFSET))(this);
		}

		::System::Void KLAAKBDGHFO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVTEXTURESHEETBEHAVIOUR_KLAAKBDGHFO_OFFSET))(this);
		}

		::System::Void ACIILCJENNK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVTEXTURESHEETBEHAVIOUR_ACIILCJENNK_OFFSET))(this);
		}

		::System::Void DCJCCALNDIG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVTEXTURESHEETBEHAVIOUR_DCJCCALNDIG_OFFSET))(this);
		}

		::System::Void EEBAOBDMGCP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVTEXTURESHEETBEHAVIOUR_EEBAOBDMGCP_OFFSET))(this);
		}

		::System::Void PCNFEKCBABM(::System::Single BHHPMAIMEKC, ::System::Single KAJIJFJBBCB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVTEXTURESHEETBEHAVIOUR_PCNFEKCBABM_OFFSET))(this, BHHPMAIMEKC, KAJIJFJBBCB);
		}

		::UnityEngine::Material* BPDPIIGDDKL()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVTEXTURESHEETBEHAVIOUR_BPDPIIGDDKL_OFFSET))(this);
		}

		::System::Boolean KHNKMDJBAGD(::System::Boolean CFNOEHMIABG)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVTEXTURESHEETBEHAVIOUR_KHNKMDJBAGD_OFFSET))(this, CFNOEHMIABG);
		}

		::System::Void IEHLIFNFNFD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVTEXTURESHEETBEHAVIOUR_IEHLIFNFNFD_OFFSET))(this);
		}
	};
}
