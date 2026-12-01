#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlowCanvas/Flow.h"
#include "unitysdk/System/Object.h"

class EJIDMMJDKII;
namespace FlowCanvas { class FlowOutput; }
namespace FlowCanvas::Nodes { class SwitchProbability; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EJIDMMJDKII_AHGDFJLIHCB_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x156B1780)
#define EJIDMMJDKII_AHGDFJLIHCB_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x156B1A20)
#define EJIDMMJDKII_AHGDFJLIHCB_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x156B1A80)
#define EJIDMMJDKII_AHGDFJLIHCB_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x156B1A30)
#define EJIDMMJDKII_AHGDFJLIHCB_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x156B1770)
#define EJIDMMJDKII_AHGDFJLIHCB__CTOR_OFFSET UNITYSDK_OFFSET(0x156B1760)

inline static constexpr unsigned int EJIDMMJDKII_AHGDFJLIHCB_TypeDefinitionIndex = 45661;

class EJIDMMJDKII_AHGDFJLIHCB : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::FlowCanvas::FlowOutput*>* CNGEEIAKNMF; // 0x10
	::FlowCanvas::Nodes::SwitchProbability* NPDKGMEBHEH; // 0x18
	::FlowCanvas::Flow PDDCNMKGMCP; // 0x20
	::EJIDMMJDKII* FNBOEMNMCMG; // 0x48
	::System::Object* JDGPOCBBICN; // 0x50
	::System::Boolean OMLCLAOGFGJ; // 0x58
	::System::Byte _padding0[0x3];
	::System::Int32 MKKFGKAKCJO; // 0x5C

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EJIDMMJDKII_AHGDFJLIHCB__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJIDMMJDKII_AHGDFJLIHCB_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EJIDMMJDKII_AHGDFJLIHCB_MOVENEXT_OFFSET))(this);
	}

	::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJIDMMJDKII_AHGDFJLIHCB_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJIDMMJDKII_AHGDFJLIHCB_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJIDMMJDKII_AHGDFJLIHCB_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
