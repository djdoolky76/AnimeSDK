#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define A46E00077EAA1836_EC1227834B4F2177_OFFSET UNITYSDK_OFFSET(0xA0AD4E0)
#define A46E00077EAA1836_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xA0ADDF0)
#define A46E00077EAA1836__CTOR_OFFSET UNITYSDK_OFFSET(0xA0AD4D0)

inline static constexpr unsigned int A46E00077EAA1836_TypeDefinitionIndex = 2621;

class A46E00077EAA1836 : public ::System::Object
{
public:
	static ::System::Action** StaticGet_AD353CEA53EC05DC()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(A46E00077EAA1836_TypeDefinitionIndex)->GetStaticField(0x9888, 2);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A46E00077EAA1836__CTOR_OFFSET))(this);
	}

	static ::System::Void EC1227834B4F2177()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A46E00077EAA1836_EC1227834B4F2177_OFFSET))();
	}

	static ::System::Void F86C5D467503C278()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A46E00077EAA1836_F86C5D467503C278_OFFSET))();
	}
};
