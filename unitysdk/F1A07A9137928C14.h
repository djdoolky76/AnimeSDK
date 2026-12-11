#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FEA496B0CE9A1169.h"

namespace System { class String; }
namespace System { class Type; }

#define F1A07A9137928C14_B0E40682D40B51C8_OFFSET UNITYSDK_OFFSET(0x145618E0)
#define F1A07A9137928C14_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0x145618F0)
#define F1A07A9137928C14_EBBE46AB78B19068_OFFSET UNITYSDK_OFFSET(0x14561B50)
#define F1A07A9137928C14_FC2951E6A8FCCF08_OFFSET UNITYSDK_OFFSET(0x14561B40)
#define F1A07A9137928C14__CTOR_OFFSET UNITYSDK_OFFSET(0x145618D0)

inline static constexpr unsigned int F1A07A9137928C14_TypeDefinitionIndex = 54734;

class F1A07A9137928C14 : public ::FEA496B0CE9A1169
{
public:
	static ::FEA496B0CE9A1169** StaticGet_EFD21C2F6A8207AA()
	{
		return (::FEA496B0CE9A1169**)Il2CppClass::FromTypeDefinitionIndex(F1A07A9137928C14_TypeDefinitionIndex)->GetStaticField(0x254C8, 2);
	}
	static ::FEA496B0CE9A1169** StaticGet_F900BAB6D3C60EEB()
	{
		return (::FEA496B0CE9A1169**)Il2CppClass::FromTypeDefinitionIndex(F1A07A9137928C14_TypeDefinitionIndex)->GetStaticField(0x254D0, 2);
	}
	static ::FEA496B0CE9A1169** StaticGet_F6365547FE61F689()
	{
		return (::FEA496B0CE9A1169**)Il2CppClass::FromTypeDefinitionIndex(F1A07A9137928C14_TypeDefinitionIndex)->GetStaticField(0x254D8, 2);
	}
	static ::FEA496B0CE9A1169** StaticGet_B5CBB85038613D16()
	{
		return (::FEA496B0CE9A1169**)Il2CppClass::FromTypeDefinitionIndex(F1A07A9137928C14_TypeDefinitionIndex)->GetStaticField(0x254E0, 2);
	}
	static ::FEA496B0CE9A1169** StaticGet_B4DCFC0CABD982EF()
	{
		return (::FEA496B0CE9A1169**)Il2CppClass::FromTypeDefinitionIndex(F1A07A9137928C14_TypeDefinitionIndex)->GetStaticField(0x254E8, 2);
	}
	static ::FEA496B0CE9A1169** StaticGet_B715DB42C193CCCB()
	{
		return (::FEA496B0CE9A1169**)Il2CppClass::FromTypeDefinitionIndex(F1A07A9137928C14_TypeDefinitionIndex)->GetStaticField(0x254F0, 2);
	}
	static ::FEA496B0CE9A1169** StaticGet_A5CA2B549649C0EA()
	{
		return (::FEA496B0CE9A1169**)Il2CppClass::FromTypeDefinitionIndex(F1A07A9137928C14_TypeDefinitionIndex)->GetStaticField(0x254F8, 2);
	}
	static ::FEA496B0CE9A1169** StaticGet_B77943FFB09DDD91()
	{
		return (::FEA496B0CE9A1169**)Il2CppClass::FromTypeDefinitionIndex(F1A07A9137928C14_TypeDefinitionIndex)->GetStaticField(0x25500, 2);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F1A07A9137928C14__CTOR_OFFSET))(this);
	}

	::System::String* B0E40682D40B51C8()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + F1A07A9137928C14_B0E40682D40B51C8_OFFSET))(this);
	}

	static ::FEA496B0CE9A1169* E84542482F940AEF(::System::Type* F001312809ED3B48)
	{
		return ((::FEA496B0CE9A1169*(*)(::System::Type*))((::PBYTE)hIl2Cpp + F1A07A9137928C14_E84542482F940AEF_OFFSET))(F001312809ED3B48);
	}

	::System::Int32 FC2951E6A8FCCF08()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + F1A07A9137928C14_FC2951E6A8FCCF08_OFFSET))(this);
	}

	::System::Int32 EBBE46AB78B19068()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + F1A07A9137928C14_EBBE46AB78B19068_OFFSET))(this);
	}
};
