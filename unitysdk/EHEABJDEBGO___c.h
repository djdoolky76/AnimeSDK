#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PMGJGCELNEK;
namespace System { template <typename T> class Comparison_1; }

#define EHEABJDEBGO___C_CMCILGOGKNP_OFFSET UNITYSDK_OFFSET(0x1BABFA00)
#define EHEABJDEBGO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1BABF9B0)
#define EHEABJDEBGO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1BABF9F0)

inline static constexpr unsigned int EHEABJDEBGO___c_TypeDefinitionIndex = 77992;

class EHEABJDEBGO___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EHEABJDEBGO___c_TypeDefinitionIndex)->GetStaticField(0x3A370);
	}
	static ::System::Comparison_1<::PMGJGCELNEK*>** StaticGet___9__16_0()
	{
		return (::System::Comparison_1<::PMGJGCELNEK*>**)Il2CppClass::FromTypeDefinitionIndex(EHEABJDEBGO___c_TypeDefinitionIndex)->GetStaticField(0x3A378);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EHEABJDEBGO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHEABJDEBGO___C__CTOR_OFFSET))(this);
	}

	::System::Int32 CMCILGOGKNP(::PMGJGCELNEK* CLNKAKKJGIA, ::PMGJGCELNEK* NOIBMFMJHLC)
	{
		return ((::System::Int32(*)(::PVOID, ::PMGJGCELNEK*, ::PMGJGCELNEK*))((::PBYTE)hIl2Cpp + EHEABJDEBGO___C_CMCILGOGKNP_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}
};
