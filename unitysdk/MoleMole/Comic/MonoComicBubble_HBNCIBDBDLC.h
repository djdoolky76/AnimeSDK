#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Comic { class MonoComicBubble; }
namespace UnityEngine::Timeline { class BubbleEvent; }

#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_HBNCIBDBDLC_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x13E044D0)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_HBNCIBDBDLC_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x13E04770)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_HBNCIBDBDLC_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x13E047D0)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_HBNCIBDBDLC_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x13E04780)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_HBNCIBDBDLC_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x13E044C0)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_HBNCIBDBDLC__CTOR_OFFSET UNITYSDK_OFFSET(0x13E044B0)

namespace MoleMole::Comic
{
	inline static constexpr unsigned int MonoComicBubble_HBNCIBDBDLC_TypeDefinitionIndex = 62882;

	class MonoComicBubble_HBNCIBDBDLC : public ::System::Object
	{
	public:
		::MoleMole::Comic::MonoComicBubble* FNBOEMNMCMG; // 0x10
		::UnityEngine::Timeline::BubbleEvent* ICCCEGLILEN; // 0x18
		::System::Int32 MKKFGKAKCJO; // 0x20
		::System::Single JDGPOCBBICN; // 0x24

		::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_HBNCIBDBDLC__CTOR_OFFSET))(this, MKKFGKAKCJO);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_HBNCIBDBDLC_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_HBNCIBDBDLC_MOVENEXT_OFFSET))(this);
		}

		::System::Single System_Collections_Generic_IEnumerator_System_Single__get_Current()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_HBNCIBDBDLC_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_HBNCIBDBDLC_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_HBNCIBDBDLC_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}
	};
}
