#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define CIFENOHOCDD_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x828120)
#define CIFENOHOCDD_JMCDJJPFICE_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CIFENOHOCDD_MJBNAAAEJHL_OFFSET UNITYSDK_OFFSET(0x38C9A0)
#define CIFENOHOCDD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x828110)
#define CIFENOHOCDD__CTOR_OFFSET UNITYSDK_OFFSET(0x404ED0)

inline static constexpr unsigned int CIFENOHOCDD_TypeDefinitionIndex = 53472;

struct alignas(8) CIFENOHOCDD
{
	::System::Int32 _CNKHHMGONMN_k__BackingField; // 0x10
	::System::Byte _padding0[0x4];
	::System::String* _ICBCGNKDECA_k__BackingField; // 0x18

	::System::Void _ctor(::System::Int32 NLNMPJOJNGE, ::System::String* DBGODLAFBDF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + CIFENOHOCDD__CTOR_OFFSET))(this, NLNMPJOJNGE, DBGODLAFBDF);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CIFENOHOCDD_TOSTRING_OFFSET))(this);
	}

	::System::String* JMCDJJPFICE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CIFENOHOCDD_JMCDJJPFICE_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CIFENOHOCDD_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Int32 MJBNAAAEJHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CIFENOHOCDD_MJBNAAAEJHL_OFFSET))(this);
	}
};
