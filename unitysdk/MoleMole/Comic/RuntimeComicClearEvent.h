#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Comic/RuntimeComicLogicEventBase.h"

namespace MoleMole::Comic { class MonoComicEventBase; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Timeline { class ComicClearEvent; }
namespace UnityEngine::Timeline { class LogicEventBase; }

#define MOLEMOLE_COMIC_RUNTIMECOMICCLEAREVENT_CEEFPDAANCL_OFFSET UNITYSDK_OFFSET(0x16C01100)
#define MOLEMOLE_COMIC_RUNTIMECOMICCLEAREVENT_CLEAREVENTSWITHTAG_OFFSET UNITYSDK_OFFSET(0x16C00B70)
#define MOLEMOLE_COMIC_RUNTIMECOMICCLEAREVENT_ENDPLAY_OFFSET UNITYSDK_OFFSET(0x16C009B0)
#define MOLEMOLE_COMIC_RUNTIMECOMICCLEAREVENT_GHPLNKBCAGD_OFFSET UNITYSDK_OFFSET(0x16C01060)
#define MOLEMOLE_COMIC_RUNTIMECOMICCLEAREVENT_GKOHNLKLLIK_OFFSET UNITYSDK_OFFSET(0x16C00F40)
#define MOLEMOLE_COMIC_RUNTIMECOMICCLEAREVENT_INITWITHBASE_OFFSET UNITYSDK_OFFSET(0x16C00620)
#define MOLEMOLE_COMIC_RUNTIMECOMICCLEAREVENT_OPCHILJMPPN_OFFSET UNITYSDK_OFFSET(0x16C00FD0)
#define MOLEMOLE_COMIC_RUNTIMECOMICCLEAREVENT_STARTPLAY_OFFSET UNITYSDK_OFFSET(0x16C00770)
#define MOLEMOLE_COMIC_RUNTIMECOMICCLEAREVENT_UPDATETIME_OFFSET UNITYSDK_OFFSET(0x16C00A10)
#define MOLEMOLE_COMIC_RUNTIMECOMICCLEAREVENT__CTOR_OFFSET UNITYSDK_OFFSET(0x16C00E70)

namespace MoleMole::Comic
{
	inline static constexpr unsigned int RuntimeComicClearEvent_TypeDefinitionIndex = 93362;

	class RuntimeComicClearEvent : public ::MoleMole::Comic::RuntimeComicLogicEventBase
	{
	public:
		::UnityEngine::Timeline::ComicClearEvent* KEOLBJMIKGM; // 0x58
		::System::Int32 IDOCBHFKBHI; // 0x60
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::MoleMole::Comic::MonoComicEventBase*>* MPKNNMHBCND; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_RUNTIMECOMICCLEAREVENT__CTOR_OFFSET))(this);
		}

		::System::Void InitWithBase(::UnityEngine::Timeline::LogicEventBase* KEOLBJMIKGM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Timeline::LogicEventBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_RUNTIMECOMICCLEAREVENT_INITWITHBASE_OFFSET))(this, KEOLBJMIKGM);
		}

		::System::Void StartPlay()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_RUNTIMECOMICCLEAREVENT_STARTPLAY_OFFSET))(this);
		}

		::System::Void UpdateTime(::System::Single JIFKLPMPILA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_RUNTIMECOMICCLEAREVENT_UPDATETIME_OFFSET))(this, JIFKLPMPILA);
		}

		::System::Void EndPlay()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_RUNTIMECOMICCLEAREVENT_ENDPLAY_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::MoleMole::Comic::MonoComicEventBase*>* ClearEventsWithTag(::System::Collections::Generic::List_1<::MoleMole::Comic::MonoComicEventBase*>* GFPJBGBNPIL)
		{
			return ((::System::Collections::Generic::List_1<::MoleMole::Comic::MonoComicEventBase*>*(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::Comic::MonoComicEventBase*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_RUNTIMECOMICCLEAREVENT_CLEAREVENTSWITHTAG_OFFSET))(this, GFPJBGBNPIL);
		}

		::System::Void GKOHNLKLLIK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_RUNTIMECOMICCLEAREVENT_GKOHNLKLLIK_OFFSET))(this);
		}

		::System::Void OPCHILJMPPN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_RUNTIMECOMICCLEAREVENT_OPCHILJMPPN_OFFSET))(this);
		}

		::System::Void GHPLNKBCAGD(::System::Single JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_RUNTIMECOMICCLEAREVENT_GHPLNKBCAGD_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void CEEFPDAANCL(::UnityEngine::Timeline::LogicEventBase* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Timeline::LogicEventBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_RUNTIMECOMICCLEAREVENT_CEEFPDAANCL_OFFSET))(this, JHCNJMPAMGC);
		}
	};
}
