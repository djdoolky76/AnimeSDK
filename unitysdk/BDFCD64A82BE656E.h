#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FEA496B0CE9A1169.h"

namespace System { class String; }
namespace System { class Type; }

#define BDFCD64A82BE656E_B0E40682D40B51C8_OFFSET UNITYSDK_OFFSET(0x14564730)
#define BDFCD64A82BE656E_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0x14564760)
#define BDFCD64A82BE656E_EBBE46AB78B19068_OFFSET UNITYSDK_OFFSET(0x14564700)
#define BDFCD64A82BE656E_FC2951E6A8FCCF08_OFFSET UNITYSDK_OFFSET(0x14564710)
#define BDFCD64A82BE656E__CTOR_OFFSET UNITYSDK_OFFSET(0x14564720)

inline static constexpr unsigned int BDFCD64A82BE656E_TypeDefinitionIndex = 54754;

class BDFCD64A82BE656E : public ::FEA496B0CE9A1169
{
public:
	static ::FEA496B0CE9A1169** StaticGet_A5CA2B549649C0EA()
	{
		return (::FEA496B0CE9A1169**)Il2CppClass::FromTypeDefinitionIndex(BDFCD64A82BE656E_TypeDefinitionIndex)->GetStaticField(0x256B0, 2);
	}
	static ::FEA496B0CE9A1169** StaticGet_F6365547FE61F689()
	{
		return (::FEA496B0CE9A1169**)Il2CppClass::FromTypeDefinitionIndex(BDFCD64A82BE656E_TypeDefinitionIndex)->GetStaticField(0x256B8, 2);
	}
	static ::FEA496B0CE9A1169** StaticGet_B715DB42C193CCCB()
	{
		return (::FEA496B0CE9A1169**)Il2CppClass::FromTypeDefinitionIndex(BDFCD64A82BE656E_TypeDefinitionIndex)->GetStaticField(0x256C0, 2);
	}
	static ::FEA496B0CE9A1169** StaticGet_A74F05C4AE60FFBF()
	{
		return (::FEA496B0CE9A1169**)Il2CppClass::FromTypeDefinitionIndex(BDFCD64A82BE656E_TypeDefinitionIndex)->GetStaticField(0x256C8, 2);
	}
	static ::FEA496B0CE9A1169** StaticGet_B77943FFB09DDD91()
	{
		return (::FEA496B0CE9A1169**)Il2CppClass::FromTypeDefinitionIndex(BDFCD64A82BE656E_TypeDefinitionIndex)->GetStaticField(0x256D0, 2);
	}
	static ::FEA496B0CE9A1169** StaticGet_B6FFF75EA95C57CA()
	{
		return (::FEA496B0CE9A1169**)Il2CppClass::FromTypeDefinitionIndex(BDFCD64A82BE656E_TypeDefinitionIndex)->GetStaticField(0x256D8, 2);
	}
	static ::FEA496B0CE9A1169** StaticGet_F900BAB6D3C60EEB()
	{
		return (::FEA496B0CE9A1169**)Il2CppClass::FromTypeDefinitionIndex(BDFCD64A82BE656E_TypeDefinitionIndex)->GetStaticField(0x256E0, 2);
	}
	static ::FEA496B0CE9A1169** StaticGet_B4DCFC0CABD982EF()
	{
		return (::FEA496B0CE9A1169**)Il2CppClass::FromTypeDefinitionIndex(BDFCD64A82BE656E_TypeDefinitionIndex)->GetStaticField(0x256E8, 2);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDFCD64A82BE656E__CTOR_OFFSET))(this);
	}

	::System::Int32 EBBE46AB78B19068()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BDFCD64A82BE656E_EBBE46AB78B19068_OFFSET))(this);
	}

	::System::Int32 FC2951E6A8FCCF08()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BDFCD64A82BE656E_FC2951E6A8FCCF08_OFFSET))(this);
	}

	::System::String* B0E40682D40B51C8()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDFCD64A82BE656E_B0E40682D40B51C8_OFFSET))(this);
	}

	static ::FEA496B0CE9A1169* E84542482F940AEF(::System::Type* F001312809ED3B48)
	{
		return ((::FEA496B0CE9A1169*(*)(::System::Type*))((::PBYTE)hIl2Cpp + BDFCD64A82BE656E_E84542482F940AEF_OFFSET))(F001312809ED3B48);
	}
};
