#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define BLIACELPPDF___C_OEBJCBPFILB_OFFSET UNITYSDK_OFFSET(0x18466B70)
#define BLIACELPPDF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18466B20)
#define BLIACELPPDF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18466B60)

inline static constexpr unsigned int BLIACELPPDF___c_TypeDefinitionIndex = 76033;

class BLIACELPPDF___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::String*>** StaticGet___9__8_12()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(BLIACELPPDF___c_TypeDefinitionIndex)->GetStaticField(0x4D5D0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BLIACELPPDF___c_TypeDefinitionIndex)->GetStaticField(0x4D5D8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BLIACELPPDF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLIACELPPDF___C__CTOR_OFFSET))(this);
	}

	::System::String* OEBJCBPFILB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BLIACELPPDF___C_OEBJCBPFILB_OFFSET))(this);
	}
};
