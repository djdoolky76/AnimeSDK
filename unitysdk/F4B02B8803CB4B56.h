#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FEA496B0CE9A1169.h"

namespace System { class String; }
namespace System { class Type; }

#define F4B02B8803CB4B56_B0E40682D40B51C8_OFFSET UNITYSDK_OFFSET(0x145D6B80)
#define F4B02B8803CB4B56_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0x145D6BE0)
#define F4B02B8803CB4B56_EBBE46AB78B19068_OFFSET UNITYSDK_OFFSET(0x145D6BD0)
#define F4B02B8803CB4B56_FC2951E6A8FCCF08_OFFSET UNITYSDK_OFFSET(0x145D6BB0)
#define F4B02B8803CB4B56__CTOR_OFFSET UNITYSDK_OFFSET(0x145D6BC0)

inline static constexpr unsigned int F4B02B8803CB4B56_TypeDefinitionIndex = 55233;

class F4B02B8803CB4B56 : public ::FEA496B0CE9A1169
{
public:
	static ::FEA496B0CE9A1169** StaticGet_F900BAB6D3C60EEB()
	{
		return (::FEA496B0CE9A1169**)Il2CppClass::FromTypeDefinitionIndex(F4B02B8803CB4B56_TypeDefinitionIndex)->GetStaticField(0x256F0, 2);
	}
	static ::FEA496B0CE9A1169** StaticGet_B77943FFB09DDD91()
	{
		return (::FEA496B0CE9A1169**)Il2CppClass::FromTypeDefinitionIndex(F4B02B8803CB4B56_TypeDefinitionIndex)->GetStaticField(0x256F8, 2);
	}
	static ::FEA496B0CE9A1169** StaticGet_F6365547FE61F689()
	{
		return (::FEA496B0CE9A1169**)Il2CppClass::FromTypeDefinitionIndex(F4B02B8803CB4B56_TypeDefinitionIndex)->GetStaticField(0x25700, 2);
	}
	static ::FEA496B0CE9A1169** StaticGet_B4DCFC0CABD982EF()
	{
		return (::FEA496B0CE9A1169**)Il2CppClass::FromTypeDefinitionIndex(F4B02B8803CB4B56_TypeDefinitionIndex)->GetStaticField(0x25708, 2);
	}
	static ::FEA496B0CE9A1169** StaticGet_B715DB42C193CCCB()
	{
		return (::FEA496B0CE9A1169**)Il2CppClass::FromTypeDefinitionIndex(F4B02B8803CB4B56_TypeDefinitionIndex)->GetStaticField(0x25710, 2);
	}
	static ::FEA496B0CE9A1169** StaticGet_A5CA2B549649C0EA()
	{
		return (::FEA496B0CE9A1169**)Il2CppClass::FromTypeDefinitionIndex(F4B02B8803CB4B56_TypeDefinitionIndex)->GetStaticField(0x25718, 2);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F4B02B8803CB4B56__CTOR_OFFSET))(this);
	}

	::System::String* B0E40682D40B51C8()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + F4B02B8803CB4B56_B0E40682D40B51C8_OFFSET))(this);
	}

	::System::Int32 FC2951E6A8FCCF08()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + F4B02B8803CB4B56_FC2951E6A8FCCF08_OFFSET))(this);
	}

	::System::Int32 EBBE46AB78B19068()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + F4B02B8803CB4B56_EBBE46AB78B19068_OFFSET))(this);
	}

	static ::FEA496B0CE9A1169* E84542482F940AEF(::System::Type* F001312809ED3B48)
	{
		return ((::FEA496B0CE9A1169*(*)(::System::Type*))((::PBYTE)hIl2Cpp + F4B02B8803CB4B56_E84542482F940AEF_OFFSET))(F001312809ED3B48);
	}
};
