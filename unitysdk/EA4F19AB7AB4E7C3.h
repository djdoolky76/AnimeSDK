#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FEA496B0CE9A1169.h"

namespace System { class String; }
namespace System { class Type; }

#define EA4F19AB7AB4E7C3_B0E40682D40B51C8_OFFSET UNITYSDK_OFFSET(0x14565EE0)
#define EA4F19AB7AB4E7C3_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0x14565F10)
#define EA4F19AB7AB4E7C3_EBBE46AB78B19068_OFFSET UNITYSDK_OFFSET(0x14565ED0)
#define EA4F19AB7AB4E7C3_FC2951E6A8FCCF08_OFFSET UNITYSDK_OFFSET(0x14565EB0)
#define EA4F19AB7AB4E7C3__CTOR_OFFSET UNITYSDK_OFFSET(0x14565EC0)

inline static constexpr unsigned int EA4F19AB7AB4E7C3_TypeDefinitionIndex = 54759;

class EA4F19AB7AB4E7C3 : public ::FEA496B0CE9A1169
{
public:
	static ::FEA496B0CE9A1169** StaticGet_F900BAB6D3C60EEB()
	{
		return (::FEA496B0CE9A1169**)Il2CppClass::FromTypeDefinitionIndex(EA4F19AB7AB4E7C3_TypeDefinitionIndex)->GetStaticField(0x25720, 2);
	}
	static ::FEA496B0CE9A1169** StaticGet_F6365547FE61F689()
	{
		return (::FEA496B0CE9A1169**)Il2CppClass::FromTypeDefinitionIndex(EA4F19AB7AB4E7C3_TypeDefinitionIndex)->GetStaticField(0x25728, 2);
	}
	static ::FEA496B0CE9A1169** StaticGet_B77943FFB09DDD91()
	{
		return (::FEA496B0CE9A1169**)Il2CppClass::FromTypeDefinitionIndex(EA4F19AB7AB4E7C3_TypeDefinitionIndex)->GetStaticField(0x25730, 2);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EA4F19AB7AB4E7C3__CTOR_OFFSET))(this);
	}

	::System::Int32 FC2951E6A8FCCF08()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EA4F19AB7AB4E7C3_FC2951E6A8FCCF08_OFFSET))(this);
	}

	::System::Int32 EBBE46AB78B19068()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EA4F19AB7AB4E7C3_EBBE46AB78B19068_OFFSET))(this);
	}

	::System::String* B0E40682D40B51C8()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EA4F19AB7AB4E7C3_B0E40682D40B51C8_OFFSET))(this);
	}

	static ::FEA496B0CE9A1169* E84542482F940AEF(::System::Type* F001312809ED3B48)
	{
		return ((::FEA496B0CE9A1169*(*)(::System::Type*))((::PBYTE)hIl2Cpp + EA4F19AB7AB4E7C3_E84542482F940AEF_OFFSET))(F001312809ED3B48);
	}
};
