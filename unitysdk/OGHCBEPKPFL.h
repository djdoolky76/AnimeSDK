#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define OGHCBEPKPFL_OPJDOKKHECK_OFFSET UNITYSDK_OFFSET(0x14141270)
#define OGHCBEPKPFL__CCTOR_OFFSET UNITYSDK_OFFSET(0x14141380)
#define OGHCBEPKPFL__CTOR_OFFSET UNITYSDK_OFFSET(0x14141370)

inline static constexpr unsigned int OGHCBEPKPFL_TypeDefinitionIndex = 67337;

class OGHCBEPKPFL : public ::System::Object
{
public:
	static ::OGHCBEPKPFL** StaticGet_CCEECIOJPNO()
	{
		return (::OGHCBEPKPFL**)Il2CppClass::FromTypeDefinitionIndex(OGHCBEPKPFL_TypeDefinitionIndex)->GetStaticField(0x441E0);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGHCBEPKPFL__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OGHCBEPKPFL__CCTOR_OFFSET))();
	}

	::System::Single OPJDOKKHECK()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + OGHCBEPKPFL_OPJDOKKHECK_OFFSET))(this);
	}
};
