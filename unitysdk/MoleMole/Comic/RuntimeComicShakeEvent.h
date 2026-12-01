#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Comic/RuntimeComicLogicEventBase.h"

class HOCPOMOEAMM;
namespace MoleMole { class ConfigComicShakeData; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::Timeline { class ComicShakeEvent; }
namespace UnityEngine::Timeline { class LogicEventBase; }

#define MOLEMOLE_COMIC_RUNTIMECOMICSHAKEEVENT_CEEFPDAANCL_OFFSET UNITYSDK_OFFSET(0x1086D470)
#define MOLEMOLE_COMIC_RUNTIMECOMICSHAKEEVENT_ENDPLAY_OFFSET UNITYSDK_OFFSET(0x1086CE80)
#define MOLEMOLE_COMIC_RUNTIMECOMICSHAKEEVENT_GHPLNKBCAGD_OFFSET UNITYSDK_OFFSET(0x1086D3D0)
#define MOLEMOLE_COMIC_RUNTIMECOMICSHAKEEVENT_GKOHNLKLLIK_OFFSET UNITYSDK_OFFSET(0x1086D340)
#define MOLEMOLE_COMIC_RUNTIMECOMICSHAKEEVENT_IFHCOIOCMNL_OFFSET UNITYSDK_OFFSET(0x1086D2A0)
#define MOLEMOLE_COMIC_RUNTIMECOMICSHAKEEVENT_INITSHAKEITEMLIST_OFFSET UNITYSDK_OFFSET(0x1086CD60)
#define MOLEMOLE_COMIC_RUNTIMECOMICSHAKEEVENT_INITWITHBASE_OFFSET UNITYSDK_OFFSET(0x1086CB60)
#define MOLEMOLE_COMIC_RUNTIMECOMICSHAKEEVENT_OPCHILJMPPN_OFFSET UNITYSDK_OFFSET(0x1086D210)
#define MOLEMOLE_COMIC_RUNTIMECOMICSHAKEEVENT_RESETTODEFAULT_OFFSET UNITYSDK_OFFSET(0x1086CDB0)
#define MOLEMOLE_COMIC_RUNTIMECOMICSHAKEEVENT_STARTPLAY_OFFSET UNITYSDK_OFFSET(0x1086CEF0)
#define MOLEMOLE_COMIC_RUNTIMECOMICSHAKEEVENT_UPDATETIME_OFFSET UNITYSDK_OFFSET(0x1086D0D0)
#define MOLEMOLE_COMIC_RUNTIMECOMICSHAKEEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0x1086D1C0)

namespace MoleMole::Comic
{
	inline static constexpr unsigned int RuntimeComicShakeEvent_TypeDefinitionIndex = 66377;

	class RuntimeComicShakeEvent : public ::MoleMole::Comic::RuntimeComicLogicEventBase
	{
	public:
		::UnityEngine::Timeline::ComicShakeEvent* CNNOAALFCAE; // 0x58
		::MoleMole::ConfigComicShakeData* BIJPLAEJDAL; // 0x60
		::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>* FBBHLAIMAGE; // 0x68
		::HOCPOMOEAMM* NPJDIOLNOEC; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_RUNTIMECOMICSHAKEEVENT__CTOR_OFFSET))(this);
		}

		::System::Void InitWithBase(::UnityEngine::Timeline::LogicEventBase* KEOLBJMIKGM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Timeline::LogicEventBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_RUNTIMECOMICSHAKEEVENT_INITWITHBASE_OFFSET))(this, KEOLBJMIKGM);
		}

		::System::Void InitShakeItemList(::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>* KJDNLOIJEFA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_RUNTIMECOMICSHAKEEVENT_INITSHAKEITEMLIST_OFFSET))(this, KJDNLOIJEFA);
		}

		::System::Void ResetToDefault()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_RUNTIMECOMICSHAKEEVENT_RESETTODEFAULT_OFFSET))(this);
		}

		::System::Void StartPlay()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_RUNTIMECOMICSHAKEEVENT_STARTPLAY_OFFSET))(this);
		}

		::System::Void UpdateTime(::System::Single JIFKLPMPILA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_RUNTIMECOMICSHAKEEVENT_UPDATETIME_OFFSET))(this, JIFKLPMPILA);
		}

		::System::Void EndPlay()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_RUNTIMECOMICSHAKEEVENT_ENDPLAY_OFFSET))(this);
		}

		::System::Void OPCHILJMPPN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_RUNTIMECOMICSHAKEEVENT_OPCHILJMPPN_OFFSET))(this);
		}

		::System::Void IFHCOIOCMNL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_RUNTIMECOMICSHAKEEVENT_IFHCOIOCMNL_OFFSET))(this);
		}

		::System::Void GKOHNLKLLIK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_RUNTIMECOMICSHAKEEVENT_GKOHNLKLLIK_OFFSET))(this);
		}

		::System::Void GHPLNKBCAGD(::System::Single JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_RUNTIMECOMICSHAKEEVENT_GHPLNKBCAGD_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void CEEFPDAANCL(::UnityEngine::Timeline::LogicEventBase* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Timeline::LogicEventBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_RUNTIMECOMICSHAKEEVENT_CEEFPDAANCL_OFFSET))(this, JHCNJMPAMGC);
		}
	};
}
