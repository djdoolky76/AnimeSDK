#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Timeline/TVGroupTextureSheetBehaviour_FJNHKPNPLDN.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

class HPDKOPBHDFK;
class KPIGLGCLIJL;
namespace MoleMole { class TextureSheetData; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine::Timeline { class TimelineClip; }

#define MOLEMOLE_TIMELINE_TVGROUPTEXTURESHEETBEHAVIOUR_ACIILCJENNK_OFFSET UNITYSDK_OFFSET(0x17D76B50)
#define MOLEMOLE_TIMELINE_TVGROUPTEXTURESHEETBEHAVIOUR_AHGOLNCHEOK_OFFSET UNITYSDK_OFFSET(0x17D76480)
#define MOLEMOLE_TIMELINE_TVGROUPTEXTURESHEETBEHAVIOUR_BDPMHENPPKJ_OFFSET UNITYSDK_OFFSET(0x17D76A50)
#define MOLEMOLE_TIMELINE_TVGROUPTEXTURESHEETBEHAVIOUR_CCIMNMBAPFC_OFFSET UNITYSDK_OFFSET(0x17D76AF0)
#define MOLEMOLE_TIMELINE_TVGROUPTEXTURESHEETBEHAVIOUR_DCJCCALNDIG_OFFSET UNITYSDK_OFFSET(0x17D74080)
#define MOLEMOLE_TIMELINE_TVGROUPTEXTURESHEETBEHAVIOUR_EDBCNNNPDBA_OFFSET UNITYSDK_OFFSET(0x17D76220)
#define MOLEMOLE_TIMELINE_TVGROUPTEXTURESHEETBEHAVIOUR_EEBAOBDMGCP_OFFSET UNITYSDK_OFFSET(0x17D76520)
#define MOLEMOLE_TIMELINE_TVGROUPTEXTURESHEETBEHAVIOUR_GEHAJCIFNAM_OFFSET UNITYSDK_OFFSET(0x17D75E30)
#define MOLEMOLE_TIMELINE_TVGROUPTEXTURESHEETBEHAVIOUR_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x17D764D0)
#define MOLEMOLE_TIMELINE_TVGROUPTEXTURESHEETBEHAVIOUR_HANNDCPMPOB_OFFSET UNITYSDK_OFFSET(0x17D76430)
#define MOLEMOLE_TIMELINE_TVGROUPTEXTURESHEETBEHAVIOUR_IEHLIFNFNFD_OFFSET UNITYSDK_OFFSET(0x17D762D0)
#define MOLEMOLE_TIMELINE_TVGROUPTEXTURESHEETBEHAVIOUR_JALHEBMCLCO_OFFSET UNITYSDK_OFFSET(0x17D76380)
#define MOLEMOLE_TIMELINE_TVGROUPTEXTURESHEETBEHAVIOUR_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x17D74860)
#define MOLEMOLE_TIMELINE_TVGROUPTEXTURESHEETBEHAVIOUR_KHNKMDJBAGD_OFFSET UNITYSDK_OFFSET(0x17D75550)
#define MOLEMOLE_TIMELINE_TVGROUPTEXTURESHEETBEHAVIOUR_KLAAKBDGHFO_OFFSET UNITYSDK_OFFSET(0x17D75A60)
#define MOLEMOLE_TIMELINE_TVGROUPTEXTURESHEETBEHAVIOUR_LGOFABCMBFJ_OFFSET UNITYSDK_OFFSET(0x17D764E0)
#define MOLEMOLE_TIMELINE_TVGROUPTEXTURESHEETBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x17D73560)
#define MOLEMOLE_TIMELINE_TVGROUPTEXTURESHEETBEHAVIOUR_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x17D74450)
#define MOLEMOLE_TIMELINE_TVGROUPTEXTURESHEETBEHAVIOUR__CCTOR_OFFSET UNITYSDK_OFFSET(0x17D73E50)
#define MOLEMOLE_TIMELINE_TVGROUPTEXTURESHEETBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0x17D73E40)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int TVGroupTextureSheetBehaviour_TypeDefinitionIndex = 62781;

	class TVGroupTextureSheetBehaviour : public ::UnityEngine::Playables::PlayableBehaviour
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::MoleMole::Timeline::TVGroupTextureSheetBehaviour*>*>** StaticGet_moviePlayerMap()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::MoleMole::Timeline::TVGroupTextureSheetBehaviour*>*>**)Il2CppClass::FromTypeDefinitionIndex(TVGroupTextureSheetBehaviour_TypeDefinitionIndex)->GetStaticField(0x37180);
		}
		static ::System::String** StaticGet_TvIconTextureSheetRoot()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(TVGroupTextureSheetBehaviour_TypeDefinitionIndex)->GetStaticField(0x37188);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::MoleMole::Timeline::TVGroupTextureSheetBehaviour*>*>** StaticGet_textureSheetMap()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::MoleMole::Timeline::TVGroupTextureSheetBehaviour*>*>**)Il2CppClass::FromTypeDefinitionIndex(TVGroupTextureSheetBehaviour_TypeDefinitionIndex)->GetStaticField(0x37190);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Material*>** StaticGet_originalSharedMatMap()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Material*>**)Il2CppClass::FromTypeDefinitionIndex(TVGroupTextureSheetBehaviour_TypeDefinitionIndex)->GetStaticField(0x37198);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Material*>** StaticGet_editorSharedMatMap()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Material*>**)Il2CppClass::FromTypeDefinitionIndex(TVGroupTextureSheetBehaviour_TypeDefinitionIndex)->GetStaticField(0x371A0);
		}
		::UnityEngine::Timeline::TimelineClip* Clip; // 0x10
		::Il2CppArray<::UnityEngine::Renderer*>* renderers; // 0x18
		::Il2CppArray<::System::String*>* sharedMaterialPathes; // 0x20
		::MoleMole::Timeline::TVGroupTextureSheetBehaviour_FJNHKPNPLDN displayEnum; // 0x28
		::System::Byte _padding0[0x4];
		::System::String* videoPath; // 0x30
		::System::Boolean videoLoop; // 0x38
		::System::Byte _padding1[0x3];
		::System::Int32 sheetTemplateID; // 0x3C
		::UnityEngine::Texture2D* screenMapTexture; // 0x40
		::MoleMole::TextureSheetData* textureSheetConfig; // 0x48
		::Il2CppArray<::KPIGLGCLIJL*>* textureSheetAnimations; // 0x50
		::Il2CppArray<::HPDKOPBHDFK*>* moviePlayers; // 0x58
		::MoleMole::TextureSheetData* textureAssetConfig; // 0x60
		::System::Boolean isPlaying; // 0x68
		::System::Byte _padding2[0x3];
		::System::Single currentPlayTime; // 0x6C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVGROUPTEXTURESHEETBEHAVIOUR__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVGROUPTEXTURESHEETBEHAVIOUR__CCTOR_OFFSET))();
		}

		::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVGROUPTEXTURESHEETBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
		}

		::System::Void DCJCCALNDIG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVGROUPTEXTURESHEETBEHAVIOUR_DCJCCALNDIG_OFFSET))(this);
		}

		::System::Void PCNFEKCBABM(::System::Single BHHPMAIMEKC, ::System::Single KAJIJFJBBCB, ::System::Single BIHNIEMGLGI)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVGROUPTEXTURESHEETBEHAVIOUR_PCNFEKCBABM_OFFSET))(this, BHHPMAIMEKC, KAJIJFJBBCB, BIHNIEMGLGI);
		}

		::System::Boolean KHNKMDJBAGD(::System::Boolean CFNOEHMIABG)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVGROUPTEXTURESHEETBEHAVIOUR_KHNKMDJBAGD_OFFSET))(this, CFNOEHMIABG);
		}

		::System::Void KBMCCJFGBFI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVGROUPTEXTURESHEETBEHAVIOUR_KBMCCJFGBFI_OFFSET))(this);
		}

		::System::Boolean GEHAJCIFNAM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVGROUPTEXTURESHEETBEHAVIOUR_GEHAJCIFNAM_OFFSET))(this);
		}

		::System::Void EDBCNNNPDBA(::System::Single BHHPMAIMEKC, ::System::Single KAJIJFJBBCB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVGROUPTEXTURESHEETBEHAVIOUR_EDBCNNNPDBA_OFFSET))(this, BHHPMAIMEKC, KAJIJFJBBCB);
		}

		::System::Void HANNDCPMPOB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVGROUPTEXTURESHEETBEHAVIOUR_HANNDCPMPOB_OFFSET))(this);
		}

		::System::Void AHGOLNCHEOK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVGROUPTEXTURESHEETBEHAVIOUR_AHGOLNCHEOK_OFFSET))(this);
		}

		::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVGROUPTEXTURESHEETBEHAVIOUR_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void LGOFABCMBFJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVGROUPTEXTURESHEETBEHAVIOUR_LGOFABCMBFJ_OFFSET))(this);
		}

		::System::Void EEBAOBDMGCP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVGROUPTEXTURESHEETBEHAVIOUR_EEBAOBDMGCP_OFFSET))(this);
		}

		::System::Void CCIMNMBAPFC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVGROUPTEXTURESHEETBEHAVIOUR_CCIMNMBAPFC_OFFSET))(this);
		}

		::System::Void IEHLIFNFNFD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVGROUPTEXTURESHEETBEHAVIOUR_IEHLIFNFNFD_OFFSET))(this);
		}

		::System::Void BDPMHENPPKJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVGROUPTEXTURESHEETBEHAVIOUR_BDPMHENPPKJ_OFFSET))(this);
		}

		::System::Void ACIILCJENNK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVGROUPTEXTURESHEETBEHAVIOUR_ACIILCJENNK_OFFSET))(this);
		}

		::System::Void KLAAKBDGHFO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVGROUPTEXTURESHEETBEHAVIOUR_KLAAKBDGHFO_OFFSET))(this);
		}

		::System::Void JALHEBMCLCO(::System::Boolean CFNOEHMIABG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVGROUPTEXTURESHEETBEHAVIOUR_JALHEBMCLCO_OFFSET))(this, CFNOEHMIABG);
		}
	};
}
