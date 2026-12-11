#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FEA496B0CE9A1169.h"

namespace System { class String; }
namespace System { class Type; }

#define EB48E69BD46BF975_B0E40682D40B51C8_OFFSET UNITYSDK_OFFSET(0x14570530)
#define EB48E69BD46BF975_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0x145702C0)
#define EB48E69BD46BF975_EBBE46AB78B19068_OFFSET UNITYSDK_OFFSET(0x14570520)
#define EB48E69BD46BF975_FC2951E6A8FCCF08_OFFSET UNITYSDK_OFFSET(0x14570560)
#define EB48E69BD46BF975__CTOR_OFFSET UNITYSDK_OFFSET(0x14570510)

inline static constexpr unsigned int EB48E69BD46BF975_TypeDefinitionIndex = 54808;

class EB48E69BD46BF975 : public ::FEA496B0CE9A1169
{
public:
	static ::FEA496B0CE9A1169** StaticGet_B6FFF75EA95C57CA()
	{
		return (::FEA496B0CE9A1169**)Il2CppClass::FromTypeDefinitionIndex(EB48E69BD46BF975_TypeDefinitionIndex)->GetStaticField(0x25938, 2);
	}
	static ::FEA496B0CE9A1169** StaticGet_F900BAB6D3C60EEB()
	{
		return (::FEA496B0CE9A1169**)Il2CppClass::FromTypeDefinitionIndex(EB48E69BD46BF975_TypeDefinitionIndex)->GetStaticField(0x25940, 2);
	}
	static ::FEA496B0CE9A1169** StaticGet_B4DCFC0CABD982EF()
	{
		return (::FEA496B0CE9A1169**)Il2CppClass::FromTypeDefinitionIndex(EB48E69BD46BF975_TypeDefinitionIndex)->GetStaticField(0x25948, 2);
	}
	static ::FEA496B0CE9A1169** StaticGet_A5CA2B549649C0EA()
	{
		return (::FEA496B0CE9A1169**)Il2CppClass::FromTypeDefinitionIndex(EB48E69BD46BF975_TypeDefinitionIndex)->GetStaticField(0x25950, 2);
	}
	static ::FEA496B0CE9A1169** StaticGet_F6365547FE61F689()
	{
		return (::FEA496B0CE9A1169**)Il2CppClass::FromTypeDefinitionIndex(EB48E69BD46BF975_TypeDefinitionIndex)->GetStaticField(0x25958, 2);
	}
	static ::FEA496B0CE9A1169** StaticGet_B77943FFB09DDD91()
	{
		return (::FEA496B0CE9A1169**)Il2CppClass::FromTypeDefinitionIndex(EB48E69BD46BF975_TypeDefinitionIndex)->GetStaticField(0x25960, 2);
	}
	static ::FEA496B0CE9A1169** StaticGet_A74F05C4AE60FFBF()
	{
		return (::FEA496B0CE9A1169**)Il2CppClass::FromTypeDefinitionIndex(EB48E69BD46BF975_TypeDefinitionIndex)->GetStaticField(0x25968, 2);
	}
	static ::FEA496B0CE9A1169** StaticGet_B715DB42C193CCCB()
	{
		return (::FEA496B0CE9A1169**)Il2CppClass::FromTypeDefinitionIndex(EB48E69BD46BF975_TypeDefinitionIndex)->GetStaticField(0x25970, 2);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EB48E69BD46BF975__CTOR_OFFSET))(this);
	}

	static ::FEA496B0CE9A1169* E84542482F940AEF(::System::Type* F001312809ED3B48)
	{
		return ((::FEA496B0CE9A1169*(*)(::System::Type*))((::PBYTE)hIl2Cpp + EB48E69BD46BF975_E84542482F940AEF_OFFSET))(F001312809ED3B48);
	}

	::System::Int32 EBBE46AB78B19068()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EB48E69BD46BF975_EBBE46AB78B19068_OFFSET))(this);
	}

	::System::String* B0E40682D40B51C8()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EB48E69BD46BF975_B0E40682D40B51C8_OFFSET))(this);
	}

	::System::Int32 FC2951E6A8FCCF08()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EB48E69BD46BF975_FC2951E6A8FCCF08_OFFSET))(this);
	}
};
