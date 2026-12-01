#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIRigidbody; }

#define MOLEMOLE_UIRIGIDBODY_INNIGDLNHAI_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x18FCF0D0)
#define MOLEMOLE_UIRIGIDBODY_INNIGDLNHAI_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x18FCF170)
#define MOLEMOLE_UIRIGIDBODY_INNIGDLNHAI_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x18FCF1D0)
#define MOLEMOLE_UIRIGIDBODY_INNIGDLNHAI_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x18FCF180)
#define MOLEMOLE_UIRIGIDBODY_INNIGDLNHAI_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x18FCF0C0)
#define MOLEMOLE_UIRIGIDBODY_INNIGDLNHAI__CTOR_OFFSET UNITYSDK_OFFSET(0x18FCD910)

namespace MoleMole
{
	inline static constexpr unsigned int UIRigidbody_INNIGDLNHAI_TypeDefinitionIndex = 74103;

	class UIRigidbody_INNIGDLNHAI : public ::System::Object
	{
	public:
		::System::Object* JDGPOCBBICN; // 0x10
		::MoleMole::UIRigidbody* FNBOEMNMCMG; // 0x18
		::System::Int32 MKKFGKAKCJO; // 0x20
		::System::Single LGNAEJNKFLN; // 0x24

		::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIGIDBODY_INNIGDLNHAI__CTOR_OFFSET))(this, MKKFGKAKCJO);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIGIDBODY_INNIGDLNHAI_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIGIDBODY_INNIGDLNHAI_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIGIDBODY_INNIGDLNHAI_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIGIDBODY_INNIGDLNHAI_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIGIDBODY_INNIGDLNHAI_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}
	};
}
