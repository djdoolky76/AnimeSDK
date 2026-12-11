#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FEA496B0CE9A1169.h"

namespace System { class String; }
namespace System { class Type; }

#define A2AAC17C27B1ED6F_B0E40682D40B51C8_OFFSET UNITYSDK_OFFSET(0x145F6B30)
#define A2AAC17C27B1ED6F_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0x145F68D0)
#define A2AAC17C27B1ED6F_EBBE46AB78B19068_OFFSET UNITYSDK_OFFSET(0x145F6B20)
#define A2AAC17C27B1ED6F_FC2951E6A8FCCF08_OFFSET UNITYSDK_OFFSET(0x145F68C0)
#define A2AAC17C27B1ED6F__CTOR_OFFSET UNITYSDK_OFFSET(0x145F6B60)

inline static constexpr unsigned int A2AAC17C27B1ED6F_TypeDefinitionIndex = 55285;

class A2AAC17C27B1ED6F : public ::FEA496B0CE9A1169
{
public:
	static ::FEA496B0CE9A1169** StaticGet_A5CA2B549649C0EA()
	{
		return (::FEA496B0CE9A1169**)Il2CppClass::FromTypeDefinitionIndex(A2AAC17C27B1ED6F_TypeDefinitionIndex)->GetStaticField(0x25B18, 2);
	}
	static ::FEA496B0CE9A1169** StaticGet_B715DB42C193CCCB()
	{
		return (::FEA496B0CE9A1169**)Il2CppClass::FromTypeDefinitionIndex(A2AAC17C27B1ED6F_TypeDefinitionIndex)->GetStaticField(0x25B20, 2);
	}
	static ::FEA496B0CE9A1169** StaticGet_B4DCFC0CABD982EF()
	{
		return (::FEA496B0CE9A1169**)Il2CppClass::FromTypeDefinitionIndex(A2AAC17C27B1ED6F_TypeDefinitionIndex)->GetStaticField(0x25B28, 2);
	}
	static ::FEA496B0CE9A1169** StaticGet_F900BAB6D3C60EEB()
	{
		return (::FEA496B0CE9A1169**)Il2CppClass::FromTypeDefinitionIndex(A2AAC17C27B1ED6F_TypeDefinitionIndex)->GetStaticField(0x25B30, 2);
	}
	static ::FEA496B0CE9A1169** StaticGet_B6FFF75EA95C57CA()
	{
		return (::FEA496B0CE9A1169**)Il2CppClass::FromTypeDefinitionIndex(A2AAC17C27B1ED6F_TypeDefinitionIndex)->GetStaticField(0x25B38, 2);
	}
	static ::FEA496B0CE9A1169** StaticGet_F6365547FE61F689()
	{
		return (::FEA496B0CE9A1169**)Il2CppClass::FromTypeDefinitionIndex(A2AAC17C27B1ED6F_TypeDefinitionIndex)->GetStaticField(0x25B40, 2);
	}
	static ::FEA496B0CE9A1169** StaticGet_A74F05C4AE60FFBF()
	{
		return (::FEA496B0CE9A1169**)Il2CppClass::FromTypeDefinitionIndex(A2AAC17C27B1ED6F_TypeDefinitionIndex)->GetStaticField(0x25B48, 2);
	}
	static ::FEA496B0CE9A1169** StaticGet_B77943FFB09DDD91()
	{
		return (::FEA496B0CE9A1169**)Il2CppClass::FromTypeDefinitionIndex(A2AAC17C27B1ED6F_TypeDefinitionIndex)->GetStaticField(0x25B50, 2);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A2AAC17C27B1ED6F__CTOR_OFFSET))(this);
	}

	::System::Int32 FC2951E6A8FCCF08()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + A2AAC17C27B1ED6F_FC2951E6A8FCCF08_OFFSET))(this);
	}

	static ::FEA496B0CE9A1169* E84542482F940AEF(::System::Type* F001312809ED3B48)
	{
		return ((::FEA496B0CE9A1169*(*)(::System::Type*))((::PBYTE)hIl2Cpp + A2AAC17C27B1ED6F_E84542482F940AEF_OFFSET))(F001312809ED3B48);
	}

	::System::Int32 EBBE46AB78B19068()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + A2AAC17C27B1ED6F_EBBE46AB78B19068_OFFSET))(this);
	}

	::System::String* B0E40682D40B51C8()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + A2AAC17C27B1ED6F_B0E40682D40B51C8_OFFSET))(this);
	}
};
