#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GMAODPAOCPE;
namespace System { template <typename T> class Comparison_1; }

#define LGAAMJHBIAM___C_IGLPNFDMIJD_OFFSET UNITYSDK_OFFSET(0x15F05820)
#define LGAAMJHBIAM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15F057D0)
#define LGAAMJHBIAM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15F05810)

inline static constexpr unsigned int LGAAMJHBIAM___c_TypeDefinitionIndex = 60611;

class LGAAMJHBIAM___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LGAAMJHBIAM___c_TypeDefinitionIndex)->GetStaticField(0x41730);
	}
	static ::System::Comparison_1<::GMAODPAOCPE*>** StaticGet___9__16_0()
	{
		return (::System::Comparison_1<::GMAODPAOCPE*>**)Il2CppClass::FromTypeDefinitionIndex(LGAAMJHBIAM___c_TypeDefinitionIndex)->GetStaticField(0x41738);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LGAAMJHBIAM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGAAMJHBIAM___C__CTOR_OFFSET))(this);
	}

	::System::Int32 IGLPNFDMIJD(::GMAODPAOCPE* PCFDCCAFEGO, ::GMAODPAOCPE* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::GMAODPAOCPE*, ::GMAODPAOCPE*))((::PBYTE)hIl2Cpp + LGAAMJHBIAM___C_IGLPNFDMIJD_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
