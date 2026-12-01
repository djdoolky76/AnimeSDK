#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rect.h"

namespace MoleMole::Comic { class MonoComicBubble; }

#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_JMFAKNHABFB_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1BE820C0)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_JMFAKNHABFB_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1BE82890)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_JMFAKNHABFB_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1BE828F0)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_JMFAKNHABFB_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1BE828A0)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_JMFAKNHABFB_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1BE820B0)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_JMFAKNHABFB__CTOR_OFFSET UNITYSDK_OFFSET(0x1BE820A0)

namespace MoleMole::Comic
{
	inline static constexpr unsigned int MonoComicBubble_JMFAKNHABFB_TypeDefinitionIndex = 62884;

	class MonoComicBubble_JMFAKNHABFB : public ::System::Object
	{
	public:
		::MoleMole::Comic::MonoComicBubble* FNBOEMNMCMG; // 0x10
		::System::Single JDGPOCBBICN; // 0x18
		::System::Int32 MKKFGKAKCJO; // 0x1C
		::UnityEngine::Rect PLOLMKKHGAM; // 0x20

		::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_JMFAKNHABFB__CTOR_OFFSET))(this, MKKFGKAKCJO);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_JMFAKNHABFB_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_JMFAKNHABFB_MOVENEXT_OFFSET))(this);
		}

		::System::Single System_Collections_Generic_IEnumerator_System_Single__get_Current()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_JMFAKNHABFB_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_JMFAKNHABFB_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_JMFAKNHABFB_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}
	};
}
