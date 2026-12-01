#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Comparison_1; }

#define BHOINMDHBAB___C_AONCAGPBAKC_OFFSET UNITYSDK_OFFSET(0x114E5E30)
#define BHOINMDHBAB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x114E5DE0)
#define BHOINMDHBAB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x114E5E20)

inline static constexpr unsigned int BHOINMDHBAB___c_TypeDefinitionIndex = 65005;

class BHOINMDHBAB___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BHOINMDHBAB___c_TypeDefinitionIndex)->GetStaticField(0x32730);
	}
	static ::System::Comparison_1<::System::Single>** StaticGet___9__50_0()
	{
		return (::System::Comparison_1<::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(BHOINMDHBAB___c_TypeDefinitionIndex)->GetStaticField(0x32738);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BHOINMDHBAB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHOINMDHBAB___C__CTOR_OFFSET))(this);
	}

	::System::Int32 AONCAGPBAKC(::System::Single PCFDCCAFEGO, ::System::Single MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + BHOINMDHBAB___C_AONCAGPBAKC_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
