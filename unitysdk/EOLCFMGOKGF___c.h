#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define EOLCFMGOKGF___C_DLOFLONJAFN_OFFSET UNITYSDK_OFFSET(0x1ACA0E00)
#define EOLCFMGOKGF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1ACA0DB0)
#define EOLCFMGOKGF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1ACA0DF0)

inline static constexpr unsigned int EOLCFMGOKGF___c_TypeDefinitionIndex = 82976;

class EOLCFMGOKGF___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EOLCFMGOKGF___c_TypeDefinitionIndex)->GetStaticField(0x40D70);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EOLCFMGOKGF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOLCFMGOKGF___C__CTOR_OFFSET))(this);
	}

	::System::Single DLOFLONJAFN()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + EOLCFMGOKGF___C_DLOFLONJAFN_OFFSET))(this);
	}
};
