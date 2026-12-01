#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Timeline/AvatarTextureSheetBehaviour_DPPFFMOKKKP.h"
#include "unitysdk/MoleMole/Timeline/AvatarTextureSheetBehaviour_ECLBEPMNJIK.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

class HPDKOPBHDFK;
class KNBNMIJKGJA;
class KPIGLGCLIJL;
namespace MoleMole::Timeline { class TextureSheetConfig; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine::Timeline { class TimelineClip; }

#define MOLEMOLE_TIMELINE_AVATARTEXTURESHEETBEHAVIOUR_ACIILCJENNK_OFFSET UNITYSDK_OFFSET(0x17D6F500)
#define MOLEMOLE_TIMELINE_AVATARTEXTURESHEETBEHAVIOUR_AHGOLNCHEOK_OFFSET UNITYSDK_OFFSET(0x17D6EF90)
#define MOLEMOLE_TIMELINE_AVATARTEXTURESHEETBEHAVIOUR_BDPMHENPPKJ_OFFSET UNITYSDK_OFFSET(0x17D6D740)
#define MOLEMOLE_TIMELINE_AVATARTEXTURESHEETBEHAVIOUR_CCIMNMBAPFC_OFFSET UNITYSDK_OFFSET(0x17D6EEA0)
#define MOLEMOLE_TIMELINE_AVATARTEXTURESHEETBEHAVIOUR_DCJCCALNDIG_OFFSET UNITYSDK_OFFSET(0x17D6EC00)
#define MOLEMOLE_TIMELINE_AVATARTEXTURESHEETBEHAVIOUR_EDBCNNNPDBA_OFFSET UNITYSDK_OFFSET(0x17D6DA60)
#define MOLEMOLE_TIMELINE_AVATARTEXTURESHEETBEHAVIOUR_EEBAOBDMGCP_OFFSET UNITYSDK_OFFSET(0x17D6D4E0)
#define MOLEMOLE_TIMELINE_AVATARTEXTURESHEETBEHAVIOUR_GEHAJCIFNAM_OFFSET UNITYSDK_OFFSET(0x17D6F030)
#define MOLEMOLE_TIMELINE_AVATARTEXTURESHEETBEHAVIOUR_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x17D6EF80)
#define MOLEMOLE_TIMELINE_AVATARTEXTURESHEETBEHAVIOUR_HANNDCPMPOB_OFFSET UNITYSDK_OFFSET(0x17D6DCA0)
#define MOLEMOLE_TIMELINE_AVATARTEXTURESHEETBEHAVIOUR_IEHLIFNFNFD_OFFSET UNITYSDK_OFFSET(0x17D6DBD0)
#define MOLEMOLE_TIMELINE_AVATARTEXTURESHEETBEHAVIOUR_JALHEBMCLCO_OFFSET UNITYSDK_OFFSET(0x17D6DC30)
#define MOLEMOLE_TIMELINE_AVATARTEXTURESHEETBEHAVIOUR_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x17D6E1C0)
#define MOLEMOLE_TIMELINE_AVATARTEXTURESHEETBEHAVIOUR_KHNKMDJBAGD_OFFSET UNITYSDK_OFFSET(0x17D6D7A0)
#define MOLEMOLE_TIMELINE_AVATARTEXTURESHEETBEHAVIOUR_KLAAKBDGHFO_OFFSET UNITYSDK_OFFSET(0x17D6F260)
#define MOLEMOLE_TIMELINE_AVATARTEXTURESHEETBEHAVIOUR_LGOFABCMBFJ_OFFSET UNITYSDK_OFFSET(0x17D6EBC0)
#define MOLEMOLE_TIMELINE_AVATARTEXTURESHEETBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x17D6C990)
#define MOLEMOLE_TIMELINE_AVATARTEXTURESHEETBEHAVIOUR_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x17D6DD20)
#define MOLEMOLE_TIMELINE_AVATARTEXTURESHEETBEHAVIOUR__CCTOR_OFFSET UNITYSDK_OFFSET(0x17D6D3B0)
#define MOLEMOLE_TIMELINE_AVATARTEXTURESHEETBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0x17D6D2A0)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int AvatarTextureSheetBehaviour_TypeDefinitionIndex = 80488;

	class AvatarTextureSheetBehaviour : public ::UnityEngine::Playables::PlayableBehaviour
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::MoleMole::Timeline::AvatarTextureSheetBehaviour*>*>** StaticGet_textureSheetMap()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::MoleMole::Timeline::AvatarTextureSheetBehaviour*>*>**)Il2CppClass::FromTypeDefinitionIndex(AvatarTextureSheetBehaviour_TypeDefinitionIndex)->GetStaticField(0x37150);
		}
		static ::System::String** StaticGet_TvIconTextureSheetRoot()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AvatarTextureSheetBehaviour_TypeDefinitionIndex)->GetStaticField(0x37158);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::MoleMole::Timeline::AvatarTextureSheetBehaviour*>*>** StaticGet_moviePlayerMap()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::MoleMole::Timeline::AvatarTextureSheetBehaviour*>*>**)Il2CppClass::FromTypeDefinitionIndex(AvatarTextureSheetBehaviour_TypeDefinitionIndex)->GetStaticField(0x37160);
		}
		::UnityEngine::Timeline::TimelineClip* Clip; // 0x10
		::UnityEngine::Renderer* renderer; // 0x18
		::System::String* sharedMaterialPath; // 0x20
		::System::Boolean IsFixframe; // 0x28
		::System::Byte _padding0[0x3];
		::MoleMole::Timeline::AvatarTextureSheetBehaviour_DPPFFMOKKKP displayEnum; // 0x2C
		::MoleMole::Timeline::AvatarTextureSheetBehaviour_ECLBEPMNJIK configEnum; // 0x30
		::System::Byte _padding1[0x4];
		::System::String* videoPath; // 0x38
		::System::Boolean videoLoop; // 0x40
		::System::Byte _padding2[0x3];
		::System::Int32 sheetTemplateID; // 0x44
		::UnityEngine::Texture2D* screenMapTexture; // 0x48
		::MoleMole::Timeline::TextureSheetConfig* textureSheetConfig; // 0x50
		::KPIGLGCLIJL* textureSheetAnimation; // 0x58
		::HPDKOPBHDFK* moviePlayer; // 0x60
		::KNBNMIJKGJA* templateConfig; // 0x68
		::System::Boolean isPlaying; // 0x70
		::System::Byte _padding3[0x7];
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Material*>* originalSharedMatMap; // 0x78
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Material*>* editorSharedMatMap; // 0x80
		::System::Single currentPlayTime; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_AVATARTEXTURESHEETBEHAVIOUR__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_AVATARTEXTURESHEETBEHAVIOUR__CCTOR_OFFSET))();
		}

		::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_AVATARTEXTURESHEETBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
		}

		::System::Void EEBAOBDMGCP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_AVATARTEXTURESHEETBEHAVIOUR_EEBAOBDMGCP_OFFSET))(this);
		}

		::System::Boolean KHNKMDJBAGD(::System::Boolean CFNOEHMIABG)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_AVATARTEXTURESHEETBEHAVIOUR_KHNKMDJBAGD_OFFSET))(this, CFNOEHMIABG);
		}

		::System::Void EDBCNNNPDBA(::System::Single BHHPMAIMEKC, ::System::Single KAJIJFJBBCB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_AVATARTEXTURESHEETBEHAVIOUR_EDBCNNNPDBA_OFFSET))(this, BHHPMAIMEKC, KAJIJFJBBCB);
		}

		::System::Void HANNDCPMPOB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_AVATARTEXTURESHEETBEHAVIOUR_HANNDCPMPOB_OFFSET))(this);
		}

		::System::Void BDPMHENPPKJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_AVATARTEXTURESHEETBEHAVIOUR_BDPMHENPPKJ_OFFSET))(this);
		}

		::System::Void PCNFEKCBABM(::System::Single BHHPMAIMEKC, ::System::Single KAJIJFJBBCB, ::System::Single BIHNIEMGLGI)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_AVATARTEXTURESHEETBEHAVIOUR_PCNFEKCBABM_OFFSET))(this, BHHPMAIMEKC, KAJIJFJBBCB, BIHNIEMGLGI);
		}

		::System::Void LGOFABCMBFJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_AVATARTEXTURESHEETBEHAVIOUR_LGOFABCMBFJ_OFFSET))(this);
		}

		::System::Void DCJCCALNDIG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_AVATARTEXTURESHEETBEHAVIOUR_DCJCCALNDIG_OFFSET))(this);
		}

		::System::Void CCIMNMBAPFC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_AVATARTEXTURESHEETBEHAVIOUR_CCIMNMBAPFC_OFFSET))(this);
		}

		::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_AVATARTEXTURESHEETBEHAVIOUR_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void JALHEBMCLCO(::System::Boolean CFNOEHMIABG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_AVATARTEXTURESHEETBEHAVIOUR_JALHEBMCLCO_OFFSET))(this, CFNOEHMIABG);
		}

		::System::Void AHGOLNCHEOK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_AVATARTEXTURESHEETBEHAVIOUR_AHGOLNCHEOK_OFFSET))(this);
		}

		::System::Void IEHLIFNFNFD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_AVATARTEXTURESHEETBEHAVIOUR_IEHLIFNFNFD_OFFSET))(this);
		}

		::System::Void KLAAKBDGHFO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_AVATARTEXTURESHEETBEHAVIOUR_KLAAKBDGHFO_OFFSET))(this);
		}

		::System::Void ACIILCJENNK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_AVATARTEXTURESHEETBEHAVIOUR_ACIILCJENNK_OFFSET))(this);
		}

		::System::Void KBMCCJFGBFI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_AVATARTEXTURESHEETBEHAVIOUR_KBMCCJFGBFI_OFFSET))(this);
		}

		::System::Boolean GEHAJCIFNAM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_AVATARTEXTURESHEETBEHAVIOUR_GEHAJCIFNAM_OFFSET))(this);
		}
	};
}
