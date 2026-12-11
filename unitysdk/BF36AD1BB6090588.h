#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FEA496B0CE9A1169.h"

namespace System { class String; }
namespace System::Reflection { class MethodInfo; }

#define BF36AD1BB6090588_B0E40682D40B51C8_OFFSET UNITYSDK_OFFSET(0x145AAA60)
#define BF36AD1BB6090588_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0x145AAAC0)
#define BF36AD1BB6090588_EBBE46AB78B19068_OFFSET UNITYSDK_OFFSET(0x145AAAA0)
#define BF36AD1BB6090588_F5024E9750DC1B4A_OFFSET UNITYSDK_OFFSET(0x145AB040)
#define BF36AD1BB6090588_FC2951E6A8FCCF08_OFFSET UNITYSDK_OFFSET(0x145AAAB0)
#define BF36AD1BB6090588__CTOR_OFFSET UNITYSDK_OFFSET(0x145AAA90)

inline static constexpr unsigned int BF36AD1BB6090588_TypeDefinitionIndex = 55070;

class BF36AD1BB6090588 : public ::FEA496B0CE9A1169
{
public:
	static ::BF36AD1BB6090588** StaticGet_B88EB9C4DD832ED4()
	{
		return (::BF36AD1BB6090588**)Il2CppClass::FromTypeDefinitionIndex(BF36AD1BB6090588_TypeDefinitionIndex)->GetStaticField(0x25870, 2);
	}
	static ::BF36AD1BB6090588** StaticGet_E0203AA5416492F8()
	{
		return (::BF36AD1BB6090588**)Il2CppClass::FromTypeDefinitionIndex(BF36AD1BB6090588_TypeDefinitionIndex)->GetStaticField(0x25878, 2);
	}
	static ::BF36AD1BB6090588** StaticGet_AA78DC72D8F6CE5A()
	{
		return (::BF36AD1BB6090588**)Il2CppClass::FromTypeDefinitionIndex(BF36AD1BB6090588_TypeDefinitionIndex)->GetStaticField(0x25880, 2);
	}
	static ::BF36AD1BB6090588** StaticGet_E3ED2313289ED663()
	{
		return (::BF36AD1BB6090588**)Il2CppClass::FromTypeDefinitionIndex(BF36AD1BB6090588_TypeDefinitionIndex)->GetStaticField(0x25888, 2);
	}
	static ::BF36AD1BB6090588** StaticGet_A2F6B23C96E4C2C3()
	{
		return (::BF36AD1BB6090588**)Il2CppClass::FromTypeDefinitionIndex(BF36AD1BB6090588_TypeDefinitionIndex)->GetStaticField(0x25890, 2);
	}
	static ::BF36AD1BB6090588** StaticGet_B649801EE632B4B8()
	{
		return (::BF36AD1BB6090588**)Il2CppClass::FromTypeDefinitionIndex(BF36AD1BB6090588_TypeDefinitionIndex)->GetStaticField(0x25898, 2);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BF36AD1BB6090588__CTOR_OFFSET))(this);
	}

	::System::String* B0E40682D40B51C8()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BF36AD1BB6090588_B0E40682D40B51C8_OFFSET))(this);
	}

	::System::Int32 EBBE46AB78B19068()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BF36AD1BB6090588_EBBE46AB78B19068_OFFSET))(this);
	}

	::System::Int32 FC2951E6A8FCCF08()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BF36AD1BB6090588_FC2951E6A8FCCF08_OFFSET))(this);
	}

	static ::FEA496B0CE9A1169* E84542482F940AEF(::System::String* E9D95F37F8454EEA, ::System::Int32 B5119F9B4555A082, ::System::Reflection::MethodInfo* E8F68740BA5F18C6)
	{
		return ((::FEA496B0CE9A1169*(*)(::System::String*, ::System::Int32, ::System::Reflection::MethodInfo*))((::PBYTE)hIl2Cpp + BF36AD1BB6090588_E84542482F940AEF_OFFSET))(E9D95F37F8454EEA, B5119F9B4555A082, E8F68740BA5F18C6);
	}

	static ::FEA496B0CE9A1169* F5024E9750DC1B4A()
	{
		return ((::FEA496B0CE9A1169*(*)())((::PBYTE)hIl2Cpp + BF36AD1BB6090588_F5024E9750DC1B4A_OFFSET))();
	}
};
