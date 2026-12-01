#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class MonoHintArrow; }

#define MOLEMOLE_MONOHINTARROW_GOBCALPINDA_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x17266AB0)
#define MOLEMOLE_MONOHINTARROW_GOBCALPINDA_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x17266D00)
#define MOLEMOLE_MONOHINTARROW_GOBCALPINDA_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x17266D60)
#define MOLEMOLE_MONOHINTARROW_GOBCALPINDA_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x17266D10)
#define MOLEMOLE_MONOHINTARROW_GOBCALPINDA_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17266AA0)
#define MOLEMOLE_MONOHINTARROW_GOBCALPINDA__CTOR_OFFSET UNITYSDK_OFFSET(0x17266A90)

namespace MoleMole
{
	inline static constexpr unsigned int MonoHintArrow_GOBCALPINDA_TypeDefinitionIndex = 84901;

	class MonoHintArrow_GOBCALPINDA : public ::System::Object
	{
	public:
		::MoleMole::MonoHintArrow* FNBOEMNMCMG; // 0x10
		::System::Object* JDGPOCBBICN; // 0x18
		::System::Boolean PLNCEOANOJJ; // 0x20
		::System::Byte _padding0[0x3];
		::System::Int32 MKKFGKAKCJO; // 0x24

		::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOHINTARROW_GOBCALPINDA__CTOR_OFFSET))(this, MKKFGKAKCJO);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOHINTARROW_GOBCALPINDA_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOHINTARROW_GOBCALPINDA_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOHINTARROW_GOBCALPINDA_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOHINTARROW_GOBCALPINDA_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOHINTARROW_GOBCALPINDA_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}
	};
}
