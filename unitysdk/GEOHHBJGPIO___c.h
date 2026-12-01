#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define GEOHHBJGPIO___C_AFBHOFEIGAA_OFFSET UNITYSDK_OFFSET(0x17C80080)
#define GEOHHBJGPIO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17C80030)
#define GEOHHBJGPIO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17C80070)

inline static constexpr unsigned int GEOHHBJGPIO___c_TypeDefinitionIndex = 48587;

class GEOHHBJGPIO___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GEOHHBJGPIO___c_TypeDefinitionIndex)->GetStaticField(0x3DD40);
	}
	static ::System::Action** StaticGet___9__6_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(GEOHHBJGPIO___c_TypeDefinitionIndex)->GetStaticField(0x3DD48);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GEOHHBJGPIO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOHHBJGPIO___C__CTOR_OFFSET))(this);
	}

	::System::Void AFBHOFEIGAA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOHHBJGPIO___C_AFBHOFEIGAA_OFFSET))(this);
	}
};
