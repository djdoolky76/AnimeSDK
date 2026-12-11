#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FEA496B0CE9A1169.h"

namespace System { class String; }
namespace System { class Type; }

#define AC2E708CEEC4350A_B0E40682D40B51C8_OFFSET UNITYSDK_OFFSET(0x1459CEE0)
#define AC2E708CEEC4350A_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0x14591350)
#define AC2E708CEEC4350A_EBBE46AB78B19068_OFFSET UNITYSDK_OFFSET(0x1459CED0)
#define AC2E708CEEC4350A_FC2951E6A8FCCF08_OFFSET UNITYSDK_OFFSET(0x1459CE30)
#define AC2E708CEEC4350A__CTOR_OFFSET UNITYSDK_OFFSET(0x1459CE40)

inline static constexpr unsigned int AC2E708CEEC4350A_TypeDefinitionIndex = 55005;

class AC2E708CEEC4350A : public ::FEA496B0CE9A1169
{
public:
	static ::FEA496B0CE9A1169** StaticGet_B77943FFB09DDD91()
	{
		return (::FEA496B0CE9A1169**)Il2CppClass::FromTypeDefinitionIndex(AC2E708CEEC4350A_TypeDefinitionIndex)->GetStaticField(0x24F78, 2);
	}
	static ::FEA496B0CE9A1169** StaticGet_B4DCFC0CABD982EF()
	{
		return (::FEA496B0CE9A1169**)Il2CppClass::FromTypeDefinitionIndex(AC2E708CEEC4350A_TypeDefinitionIndex)->GetStaticField(0x24F80, 2);
	}
	static ::FEA496B0CE9A1169** StaticGet_B715DB42C193CCCB()
	{
		return (::FEA496B0CE9A1169**)Il2CppClass::FromTypeDefinitionIndex(AC2E708CEEC4350A_TypeDefinitionIndex)->GetStaticField(0x24F88, 2);
	}
	static ::FEA496B0CE9A1169** StaticGet_F900BAB6D3C60EEB()
	{
		return (::FEA496B0CE9A1169**)Il2CppClass::FromTypeDefinitionIndex(AC2E708CEEC4350A_TypeDefinitionIndex)->GetStaticField(0x24F90, 2);
	}
	static ::FEA496B0CE9A1169** StaticGet_A74F05C4AE60FFBF()
	{
		return (::FEA496B0CE9A1169**)Il2CppClass::FromTypeDefinitionIndex(AC2E708CEEC4350A_TypeDefinitionIndex)->GetStaticField(0x24F98, 2);
	}
	static ::FEA496B0CE9A1169** StaticGet_A5CA2B549649C0EA()
	{
		return (::FEA496B0CE9A1169**)Il2CppClass::FromTypeDefinitionIndex(AC2E708CEEC4350A_TypeDefinitionIndex)->GetStaticField(0x24FA0, 2);
	}
	static ::FEA496B0CE9A1169** StaticGet_B6FFF75EA95C57CA()
	{
		return (::FEA496B0CE9A1169**)Il2CppClass::FromTypeDefinitionIndex(AC2E708CEEC4350A_TypeDefinitionIndex)->GetStaticField(0x24FA8, 2);
	}
	static ::FEA496B0CE9A1169** StaticGet_F6365547FE61F689()
	{
		return (::FEA496B0CE9A1169**)Il2CppClass::FromTypeDefinitionIndex(AC2E708CEEC4350A_TypeDefinitionIndex)->GetStaticField(0x24FB0, 2);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC2E708CEEC4350A__CTOR_OFFSET))(this);
	}

	::System::Int32 FC2951E6A8FCCF08()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AC2E708CEEC4350A_FC2951E6A8FCCF08_OFFSET))(this);
	}

	static ::FEA496B0CE9A1169* E84542482F940AEF(::System::Type* F001312809ED3B48)
	{
		return ((::FEA496B0CE9A1169*(*)(::System::Type*))((::PBYTE)hIl2Cpp + AC2E708CEEC4350A_E84542482F940AEF_OFFSET))(F001312809ED3B48);
	}

	::System::Int32 EBBE46AB78B19068()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AC2E708CEEC4350A_EBBE46AB78B19068_OFFSET))(this);
	}

	::System::String* B0E40682D40B51C8()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AC2E708CEEC4350A_B0E40682D40B51C8_OFFSET))(this);
	}
};
