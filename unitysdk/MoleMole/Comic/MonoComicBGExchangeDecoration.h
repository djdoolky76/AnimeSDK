#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Comic/MonoComicDecorateEventBase.h"

namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class Sprite; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::Timeline { class ComicEventBase; }
namespace UnityEngine::Timeline { class ImageExchangeEvent; }
namespace UnityEngine::Timeline { class ImageExchangeEventZoneVer; }

#define MOLEMOLE_COMIC_MONOCOMICBGEXCHANGEDECORATION_BGFJEABGKKO_OFFSET UNITYSDK_OFFSET(0x127B13F0)
#define MOLEMOLE_COMIC_MONOCOMICBGEXCHANGEDECORATION_CEEFPDAANCL_OFFSET UNITYSDK_OFFSET(0x127B1530)
#define MOLEMOLE_COMIC_MONOCOMICBGEXCHANGEDECORATION_GHPLNKBCAGD_OFFSET UNITYSDK_OFFSET(0x127B15D0)
#define MOLEMOLE_COMIC_MONOCOMICBGEXCHANGEDECORATION_GKOHNLKLLIK_OFFSET UNITYSDK_OFFSET(0x127B1670)
#define MOLEMOLE_COMIC_MONOCOMICBGEXCHANGEDECORATION_GOBMAMKPILB_OFFSET UNITYSDK_OFFSET(0x127B0CE0)
#define MOLEMOLE_COMIC_MONOCOMICBGEXCHANGEDECORATION_IFHCOIOCMNL_OFFSET UNITYSDK_OFFSET(0x127B1520)
#define MOLEMOLE_COMIC_MONOCOMICBGEXCHANGEDECORATION_INITBGNODES_OFFSET UNITYSDK_OFFSET(0x127B09B0)
#define MOLEMOLE_COMIC_MONOCOMICBGEXCHANGEDECORATION_INITWITHBASE_OFFSET UNITYSDK_OFFSET(0x127B04A0)
#define MOLEMOLE_COMIC_MONOCOMICBGEXCHANGEDECORATION_IPBOGJDKMHJ_OFFSET UNITYSDK_OFFSET(0x127B1540)
#define MOLEMOLE_COMIC_MONOCOMICBGEXCHANGEDECORATION_RESETTODEFAULT_OFFSET UNITYSDK_OFFSET(0x127B1080)
#define MOLEMOLE_COMIC_MONOCOMICBGEXCHANGEDECORATION_STARTPLAY_OFFSET UNITYSDK_OFFSET(0x127B10E0)
#define MOLEMOLE_COMIC_MONOCOMICBGEXCHANGEDECORATION_UPDATETIME_OFFSET UNITYSDK_OFFSET(0x127B1290)
#define MOLEMOLE_COMIC_MONOCOMICBGEXCHANGEDECORATION__CTOR_OFFSET UNITYSDK_OFFSET(0x127B14D0)

namespace MoleMole::Comic
{
	inline static constexpr unsigned int MonoComicBGExchangeDecoration_TypeDefinitionIndex = 88938;

	class MonoComicBGExchangeDecoration : public ::MoleMole::Comic::MonoComicDecorateEventBase
	{
	public:
		::UnityEngine::Timeline::ImageExchangeEvent* KEOLBJMIKGM; // 0x80
		::UnityEngine::Timeline::ImageExchangeEventZoneVer* COOIEIFCLPB; // 0x88
		::UnityEngine::Sprite* GLILMAEIFHC; // 0x90
		::System::Single FDDPLHEMKAC; // 0x98
		::System::Byte _padding0[0x4];
		::UnityEngine::AnimationCurve* IIEMPHCNNLP; // 0xA0
		::UnityEngine::Transform* CLJOKEGJOEO; // 0xA8
		::UnityEngine::CanvasGroup* ODFFFOMJJBI; // 0xB0
		::UnityEngine::Transform* IOMBGLLGGKN; // 0xB8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBGEXCHANGEDECORATION__CTOR_OFFSET))(this);
		}

		::System::Void InitWithBase(::UnityEngine::Timeline::ComicEventBase* KEOLBJMIKGM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Timeline::ComicEventBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBGEXCHANGEDECORATION_INITWITHBASE_OFFSET))(this, KEOLBJMIKGM);
		}

		::System::Void InitBGNodes(::UnityEngine::Transform* JIAKCPEKMLH, ::UnityEngine::Transform* NOLPNECEPBF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBGEXCHANGEDECORATION_INITBGNODES_OFFSET))(this, JIAKCPEKMLH, NOLPNECEPBF);
		}

		::System::Void ResetToDefault()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBGEXCHANGEDECORATION_RESETTODEFAULT_OFFSET))(this);
		}

		::System::Void StartPlay()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBGEXCHANGEDECORATION_STARTPLAY_OFFSET))(this);
		}

		::System::Void UpdateTime(::System::Single JIFKLPMPILA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBGEXCHANGEDECORATION_UPDATETIME_OFFSET))(this, JIFKLPMPILA);
		}

		::System::Void BGFJEABGKKO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBGEXCHANGEDECORATION_BGFJEABGKKO_OFFSET))(this);
		}

		::System::Void IFHCOIOCMNL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBGEXCHANGEDECORATION_IFHCOIOCMNL_OFFSET))(this);
		}

		::System::Void CEEFPDAANCL(::UnityEngine::Timeline::ComicEventBase* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Timeline::ComicEventBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBGEXCHANGEDECORATION_CEEFPDAANCL_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void GOBMAMKPILB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBGEXCHANGEDECORATION_GOBMAMKPILB_OFFSET))(this);
		}

		::System::Void IPBOGJDKMHJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBGEXCHANGEDECORATION_IPBOGJDKMHJ_OFFSET))(this);
		}

		::System::Void GHPLNKBCAGD(::System::Single JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBGEXCHANGEDECORATION_GHPLNKBCAGD_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void GKOHNLKLLIK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBGEXCHANGEDECORATION_GKOHNLKLLIK_OFFSET))(this);
		}
	};
}
