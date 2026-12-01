#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class TypeTextComponent; }
namespace System { class String; }

#define MOLEMOLE_TYPETEXTCOMPONENT_MEPCMFCPMEE_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1727DF60)
#define MOLEMOLE_TYPETEXTCOMPONENT_MEPCMFCPMEE_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1727F740)
#define MOLEMOLE_TYPETEXTCOMPONENT_MEPCMFCPMEE_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1727F7A0)
#define MOLEMOLE_TYPETEXTCOMPONENT_MEPCMFCPMEE_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1727F750)
#define MOLEMOLE_TYPETEXTCOMPONENT_MEPCMFCPMEE_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1727DF50)
#define MOLEMOLE_TYPETEXTCOMPONENT_MEPCMFCPMEE__CTOR_OFFSET UNITYSDK_OFFSET(0x1727DF40)

namespace MoleMole
{
	inline static constexpr unsigned int TypeTextComponent_MEPCMFCPMEE_TypeDefinitionIndex = 50768;

	class TypeTextComponent_MEPCMFCPMEE : public ::System::Object
	{
	public:
		::System::String* DJNBJELCNNP; // 0x10
		::System::String* KGCEBLMAJAJ; // 0x18
		::System::Object* JDGPOCBBICN; // 0x20
		::MoleMole::TypeTextComponent* FNBOEMNMCMG; // 0x28
		::System::Int32 MNPFMBCDFBG; // 0x30
		::System::Int32 MKKFGKAKCJO; // 0x34
		::System::Single NJAOIDFLGAO; // 0x38
		::System::Int32 GLDGOHHOEED; // 0x3C
		::System::Boolean NACCJHOJIPO; // 0x40

		::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_TYPETEXTCOMPONENT_MEPCMFCPMEE__CTOR_OFFSET))(this, MKKFGKAKCJO);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TYPETEXTCOMPONENT_MEPCMFCPMEE_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TYPETEXTCOMPONENT_MEPCMFCPMEE_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TYPETEXTCOMPONENT_MEPCMFCPMEE_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TYPETEXTCOMPONENT_MEPCMFCPMEE_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TYPETEXTCOMPONENT_MEPCMFCPMEE_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}
	};
}
