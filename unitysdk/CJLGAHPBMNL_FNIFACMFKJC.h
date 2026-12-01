#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CJLGAHPBMNL;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CJLGAHPBMNL_FNIFACMFKJC_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x13953B20)
#define CJLGAHPBMNL_FNIFACMFKJC_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x13955C00)
#define CJLGAHPBMNL_FNIFACMFKJC_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x13955C60)
#define CJLGAHPBMNL_FNIFACMFKJC_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x13955C10)
#define CJLGAHPBMNL_FNIFACMFKJC_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x13953B10)
#define CJLGAHPBMNL_FNIFACMFKJC__CTOR_OFFSET UNITYSDK_OFFSET(0x13953B00)

inline static constexpr unsigned int CJLGAHPBMNL_FNIFACMFKJC_TypeDefinitionIndex = 53362;

class CJLGAHPBMNL_FNIFACMFKJC : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* DBECJFMPLIN; // 0x10
	::CJLGAHPBMNL* FNBOEMNMCMG; // 0x18
	::System::Action* LKFHEOMHGJP; // 0x20
	::System::Single JDGPOCBBICN; // 0x28
	::System::Int32 MKKFGKAKCJO; // 0x2C
	::System::Int32 OBHPACJBKEM; // 0x30

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CJLGAHPBMNL_FNIFACMFKJC__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJLGAHPBMNL_FNIFACMFKJC_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CJLGAHPBMNL_FNIFACMFKJC_MOVENEXT_OFFSET))(this);
	}

	::System::Single System_Collections_Generic_IEnumerator_System_Single__get_Current()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CJLGAHPBMNL_FNIFACMFKJC_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJLGAHPBMNL_FNIFACMFKJC_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJLGAHPBMNL_FNIFACMFKJC_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
