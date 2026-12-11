#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define SYSTEM_RUNTIME_COMPILERSERVICES_NULLABLEATTRIBUTE_65E759DF97F7CED6__CTOR_1_OFFSET UNITYSDK_OFFSET(0x143DFFA0)
#define SYSTEM_RUNTIME_COMPILERSERVICES_NULLABLEATTRIBUTE_65E759DF97F7CED6__CTOR_OFFSET UNITYSDK_OFFSET(0x143DFF90)

namespace System::Runtime::CompilerServices
{
	inline static constexpr unsigned int NullableAttribute_65E759DF97F7CED6_TypeDefinitionIndex = 55311;

	class NullableAttribute_65E759DF97F7CED6 : public ::System::Attribute
	{
	public:
		::Il2CppArray<::System::Byte>* NullableFlags; // 0x10

		::System::Void _ctor(::Il2CppArray<::System::Byte>* param_0)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_NULLABLEATTRIBUTE_65E759DF97F7CED6__CTOR_OFFSET))(this, param_0);
		}

		::System::Void _ctor_1(::System::Byte param_0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Byte))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_NULLABLEATTRIBUTE_65E759DF97F7CED6__CTOR_1_OFFSET))(this, param_0);
		}
	};
}
