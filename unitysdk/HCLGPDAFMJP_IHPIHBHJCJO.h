#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HCLGPDAFMJP;
namespace System { class Action; }

#define HCLGPDAFMJP_IHPIHBHJCJO_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x17555B70)
#define HCLGPDAFMJP_IHPIHBHJCJO_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x17555CD0)
#define HCLGPDAFMJP_IHPIHBHJCJO_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x17555D30)
#define HCLGPDAFMJP_IHPIHBHJCJO_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x17555CE0)
#define HCLGPDAFMJP_IHPIHBHJCJO_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17555B60)
#define HCLGPDAFMJP_IHPIHBHJCJO__CTOR_OFFSET UNITYSDK_OFFSET(0x17555B50)

inline static constexpr unsigned int HCLGPDAFMJP_IHPIHBHJCJO_TypeDefinitionIndex = 85520;

class HCLGPDAFMJP_IHPIHBHJCJO : public ::System::Object
{
public:
	::HCLGPDAFMJP* FNBOEMNMCMG; // 0x10
	::System::Action* EEGJLNBJNBI; // 0x18
	::System::Single JDGPOCBBICN; // 0x20
	::System::Int32 MKKFGKAKCJO; // 0x24

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HCLGPDAFMJP_IHPIHBHJCJO__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLGPDAFMJP_IHPIHBHJCJO_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLGPDAFMJP_IHPIHBHJCJO_MOVENEXT_OFFSET))(this);
	}

	::System::Single System_Collections_Generic_IEnumerator_System_Single__get_Current()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLGPDAFMJP_IHPIHBHJCJO_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLGPDAFMJP_IHPIHBHJCJO_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLGPDAFMJP_IHPIHBHJCJO_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
