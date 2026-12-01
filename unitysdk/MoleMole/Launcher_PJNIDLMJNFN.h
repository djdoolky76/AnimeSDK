#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class Launcher; }

#define MOLEMOLE_LAUNCHER_PJNIDLMJNFN_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x13198F30)
#define MOLEMOLE_LAUNCHER_PJNIDLMJNFN_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x13199030)
#define MOLEMOLE_LAUNCHER_PJNIDLMJNFN_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x13199090)
#define MOLEMOLE_LAUNCHER_PJNIDLMJNFN_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x13199040)
#define MOLEMOLE_LAUNCHER_PJNIDLMJNFN_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x13198F20)
#define MOLEMOLE_LAUNCHER_PJNIDLMJNFN__CTOR_OFFSET UNITYSDK_OFFSET(0x13198F10)

namespace MoleMole
{
	inline static constexpr unsigned int Launcher_PJNIDLMJNFN_TypeDefinitionIndex = 88503;

	class Launcher_PJNIDLMJNFN : public ::System::Object
	{
	public:
		::MoleMole::Launcher* FNBOEMNMCMG; // 0x10
		::System::Single JDGPOCBBICN; // 0x18
		::System::Int32 MKKFGKAKCJO; // 0x1C

		::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_LAUNCHER_PJNIDLMJNFN__CTOR_OFFSET))(this, MKKFGKAKCJO);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_LAUNCHER_PJNIDLMJNFN_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_LAUNCHER_PJNIDLMJNFN_MOVENEXT_OFFSET))(this);
		}

		::System::Single System_Collections_Generic_IEnumerator_System_Single__get_Current()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_LAUNCHER_PJNIDLMJNFN_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_LAUNCHER_PJNIDLMJNFN_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_LAUNCHER_PJNIDLMJNFN_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}
	};
}
