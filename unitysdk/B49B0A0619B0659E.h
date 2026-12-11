#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FEA496B0CE9A1169.h"

namespace System { class String; }
namespace System { class Type; }

#define B49B0A0619B0659E_B0E40682D40B51C8_OFFSET UNITYSDK_OFFSET(0x14566FF0)
#define B49B0A0619B0659E_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0x14567000)
#define B49B0A0619B0659E_EBBE46AB78B19068_OFFSET UNITYSDK_OFFSET(0x14567290)
#define B49B0A0619B0659E_FC2951E6A8FCCF08_OFFSET UNITYSDK_OFFSET(0x145672A0)
#define B49B0A0619B0659E__CTOR_OFFSET UNITYSDK_OFFSET(0x14567280)

inline static constexpr unsigned int B49B0A0619B0659E_TypeDefinitionIndex = 54774;

class B49B0A0619B0659E : public ::FEA496B0CE9A1169
{
public:
	static ::FEA496B0CE9A1169** StaticGet_B4DCFC0CABD982EF()
	{
		return (::FEA496B0CE9A1169**)Il2CppClass::FromTypeDefinitionIndex(B49B0A0619B0659E_TypeDefinitionIndex)->GetStaticField(0x25820, 2);
	}
	static ::FEA496B0CE9A1169** StaticGet_B5CBB85038613D16()
	{
		return (::FEA496B0CE9A1169**)Il2CppClass::FromTypeDefinitionIndex(B49B0A0619B0659E_TypeDefinitionIndex)->GetStaticField(0x25828, 2);
	}
	static ::FEA496B0CE9A1169** StaticGet_A84A58479B39EB48()
	{
		return (::FEA496B0CE9A1169**)Il2CppClass::FromTypeDefinitionIndex(B49B0A0619B0659E_TypeDefinitionIndex)->GetStaticField(0x25830, 2);
	}
	static ::FEA496B0CE9A1169** StaticGet_F6365547FE61F689()
	{
		return (::FEA496B0CE9A1169**)Il2CppClass::FromTypeDefinitionIndex(B49B0A0619B0659E_TypeDefinitionIndex)->GetStaticField(0x25838, 2);
	}
	static ::FEA496B0CE9A1169** StaticGet_F900BAB6D3C60EEB()
	{
		return (::FEA496B0CE9A1169**)Il2CppClass::FromTypeDefinitionIndex(B49B0A0619B0659E_TypeDefinitionIndex)->GetStaticField(0x25840, 2);
	}
	static ::FEA496B0CE9A1169** StaticGet_B715DB42C193CCCB()
	{
		return (::FEA496B0CE9A1169**)Il2CppClass::FromTypeDefinitionIndex(B49B0A0619B0659E_TypeDefinitionIndex)->GetStaticField(0x25848, 2);
	}
	static ::FEA496B0CE9A1169** StaticGet_A5CA2B549649C0EA()
	{
		return (::FEA496B0CE9A1169**)Il2CppClass::FromTypeDefinitionIndex(B49B0A0619B0659E_TypeDefinitionIndex)->GetStaticField(0x25850, 2);
	}
	static ::FEA496B0CE9A1169** StaticGet_B77943FFB09DDD91()
	{
		return (::FEA496B0CE9A1169**)Il2CppClass::FromTypeDefinitionIndex(B49B0A0619B0659E_TypeDefinitionIndex)->GetStaticField(0x25858, 2);
	}
	static ::FEA496B0CE9A1169** StaticGet_EFD21C2F6A8207AA()
	{
		return (::FEA496B0CE9A1169**)Il2CppClass::FromTypeDefinitionIndex(B49B0A0619B0659E_TypeDefinitionIndex)->GetStaticField(0x25860, 2);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B49B0A0619B0659E__CTOR_OFFSET))(this);
	}

	::System::String* B0E40682D40B51C8()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + B49B0A0619B0659E_B0E40682D40B51C8_OFFSET))(this);
	}

	static ::FEA496B0CE9A1169* E84542482F940AEF(::System::Type* F001312809ED3B48)
	{
		return ((::FEA496B0CE9A1169*(*)(::System::Type*))((::PBYTE)hIl2Cpp + B49B0A0619B0659E_E84542482F940AEF_OFFSET))(F001312809ED3B48);
	}

	::System::Int32 EBBE46AB78B19068()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + B49B0A0619B0659E_EBBE46AB78B19068_OFFSET))(this);
	}

	::System::Int32 FC2951E6A8FCCF08()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + B49B0A0619B0659E_FC2951E6A8FCCF08_OFFSET))(this);
	}
};
