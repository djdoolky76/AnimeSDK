#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIRigidbody; }

#define MOLEMOLE_UIRIGIDBODY_CEABIEKDHDI_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1A299B30)
#define MOLEMOLE_UIRIGIDBODY_CEABIEKDHDI_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1A299BC0)
#define MOLEMOLE_UIRIGIDBODY_CEABIEKDHDI_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1A299C20)
#define MOLEMOLE_UIRIGIDBODY_CEABIEKDHDI_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1A299BD0)
#define MOLEMOLE_UIRIGIDBODY_CEABIEKDHDI_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1A299B20)
#define MOLEMOLE_UIRIGIDBODY_CEABIEKDHDI__CTOR_OFFSET UNITYSDK_OFFSET(0x1A299B10)

namespace MoleMole
{
	inline static constexpr unsigned int UIRigidbody_CEABIEKDHDI_TypeDefinitionIndex = 74101;

	class UIRigidbody_CEABIEKDHDI : public ::System::Object
	{
	public:
		::MoleMole::UIRigidbody* FNBOEMNMCMG; // 0x10
		::System::Object* JDGPOCBBICN; // 0x18
		::System::Int32 MKKFGKAKCJO; // 0x20

		::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIGIDBODY_CEABIEKDHDI__CTOR_OFFSET))(this, MKKFGKAKCJO);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIGIDBODY_CEABIEKDHDI_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIGIDBODY_CEABIEKDHDI_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIGIDBODY_CEABIEKDHDI_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIGIDBODY_CEABIEKDHDI_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIGIDBODY_CEABIEKDHDI_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}
	};
}
