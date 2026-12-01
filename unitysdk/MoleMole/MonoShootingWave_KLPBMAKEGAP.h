#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class MonoShootingWave; }

#define MOLEMOLE_MONOSHOOTINGWAVE_KLPBMAKEGAP_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x11890450)
#define MOLEMOLE_MONOSHOOTINGWAVE_KLPBMAKEGAP_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x11890610)
#define MOLEMOLE_MONOSHOOTINGWAVE_KLPBMAKEGAP_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x11890670)
#define MOLEMOLE_MONOSHOOTINGWAVE_KLPBMAKEGAP_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x11890620)
#define MOLEMOLE_MONOSHOOTINGWAVE_KLPBMAKEGAP_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x11890440)
#define MOLEMOLE_MONOSHOOTINGWAVE_KLPBMAKEGAP__CTOR_OFFSET UNITYSDK_OFFSET(0x11890430)

namespace MoleMole
{
	inline static constexpr unsigned int MonoShootingWave_KLPBMAKEGAP_TypeDefinitionIndex = 62205;

	class MonoShootingWave_KLPBMAKEGAP : public ::System::Object
	{
	public:
		::MoleMole::MonoShootingWave* FNBOEMNMCMG; // 0x10
		::System::Object* JDGPOCBBICN; // 0x18
		::System::Single HKMJGPAKIMF; // 0x20
		::System::Int32 MKKFGKAKCJO; // 0x24
		::System::Single NBEGCDAHBFN; // 0x28

		::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSHOOTINGWAVE_KLPBMAKEGAP__CTOR_OFFSET))(this, MKKFGKAKCJO);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSHOOTINGWAVE_KLPBMAKEGAP_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSHOOTINGWAVE_KLPBMAKEGAP_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSHOOTINGWAVE_KLPBMAKEGAP_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSHOOTINGWAVE_KLPBMAKEGAP_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSHOOTINGWAVE_KLPBMAKEGAP_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}
	};
}
