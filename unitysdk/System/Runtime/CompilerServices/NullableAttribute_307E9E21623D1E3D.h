#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define SYSTEM_RUNTIME_COMPILERSERVICES_NULLABLEATTRIBUTE_307E9E21623D1E3D__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7FDFE60)
#define SYSTEM_RUNTIME_COMPILERSERVICES_NULLABLEATTRIBUTE_307E9E21623D1E3D__CTOR_OFFSET UNITYSDK_OFFSET(0x7FDFE10)

namespace System::Runtime::CompilerServices
{
	inline static constexpr unsigned int NullableAttribute_307E9E21623D1E3D_TypeDefinitionIndex = 40244;

	class NullableAttribute_307E9E21623D1E3D : public ::System::Attribute
	{
	public:
		::Il2CppArray<::System::Byte>* NullableFlags; // 0x10

		::System::Void _ctor(::System::Byte param_0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Byte))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_NULLABLEATTRIBUTE_307E9E21623D1E3D__CTOR_OFFSET))(this, param_0);
		}

		::System::Void _ctor_1(::Il2CppArray<::System::Byte>* param_0)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_NULLABLEATTRIBUTE_307E9E21623D1E3D__CTOR_1_OFFSET))(this, param_0);
		}
	};
}
