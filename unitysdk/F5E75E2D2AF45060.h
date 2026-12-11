#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FEA496B0CE9A1169.h"

namespace System { class String; }
namespace System { class Type; }

#define F5E75E2D2AF45060_B0E40682D40B51C8_OFFSET UNITYSDK_OFFSET(0x14563FA0)
#define F5E75E2D2AF45060_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0x14563DD0)
#define F5E75E2D2AF45060_EBBE46AB78B19068_OFFSET UNITYSDK_OFFSET(0x14563F80)
#define F5E75E2D2AF45060_FC2951E6A8FCCF08_OFFSET UNITYSDK_OFFSET(0x14563F90)
#define F5E75E2D2AF45060__CTOR_OFFSET UNITYSDK_OFFSET(0x14563FD0)

inline static constexpr unsigned int F5E75E2D2AF45060_TypeDefinitionIndex = 54744;

class F5E75E2D2AF45060 : public ::FEA496B0CE9A1169
{
public:
	static ::FEA496B0CE9A1169** StaticGet_F900BAB6D3C60EEB()
	{
		return (::FEA496B0CE9A1169**)Il2CppClass::FromTypeDefinitionIndex(F5E75E2D2AF45060_TypeDefinitionIndex)->GetStaticField(0x25738, 2);
	}
	static ::FEA496B0CE9A1169** StaticGet_B6FFF75EA95C57CA()
	{
		return (::FEA496B0CE9A1169**)Il2CppClass::FromTypeDefinitionIndex(F5E75E2D2AF45060_TypeDefinitionIndex)->GetStaticField(0x25740, 2);
	}
	static ::FEA496B0CE9A1169** StaticGet_B77943FFB09DDD91()
	{
		return (::FEA496B0CE9A1169**)Il2CppClass::FromTypeDefinitionIndex(F5E75E2D2AF45060_TypeDefinitionIndex)->GetStaticField(0x25748, 2);
	}
	static ::FEA496B0CE9A1169** StaticGet_A74F05C4AE60FFBF()
	{
		return (::FEA496B0CE9A1169**)Il2CppClass::FromTypeDefinitionIndex(F5E75E2D2AF45060_TypeDefinitionIndex)->GetStaticField(0x25750, 2);
	}
	static ::FEA496B0CE9A1169** StaticGet_F6365547FE61F689()
	{
		return (::FEA496B0CE9A1169**)Il2CppClass::FromTypeDefinitionIndex(F5E75E2D2AF45060_TypeDefinitionIndex)->GetStaticField(0x25758, 2);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F5E75E2D2AF45060__CTOR_OFFSET))(this);
	}

	static ::FEA496B0CE9A1169* E84542482F940AEF(::System::Type* F001312809ED3B48)
	{
		return ((::FEA496B0CE9A1169*(*)(::System::Type*))((::PBYTE)hIl2Cpp + F5E75E2D2AF45060_E84542482F940AEF_OFFSET))(F001312809ED3B48);
	}

	::System::Int32 EBBE46AB78B19068()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + F5E75E2D2AF45060_EBBE46AB78B19068_OFFSET))(this);
	}

	::System::Int32 FC2951E6A8FCCF08()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + F5E75E2D2AF45060_FC2951E6A8FCCF08_OFFSET))(this);
	}

	::System::String* B0E40682D40B51C8()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + F5E75E2D2AF45060_B0E40682D40B51C8_OFFSET))(this);
	}
};
