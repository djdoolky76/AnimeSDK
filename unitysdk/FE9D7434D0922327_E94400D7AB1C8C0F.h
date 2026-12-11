#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define FE9D7434D0922327_E94400D7AB1C8C0F_E1348F09E8F45B95_OFFSET UNITYSDK_OFFSET(0xB5491C0)
#define FE9D7434D0922327_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xB549170)
#define FE9D7434D0922327_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xB5491B0)

inline static constexpr unsigned int FE9D7434D0922327_E94400D7AB1C8C0F_TypeDefinitionIndex = 7858;

class FE9D7434D0922327_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::System::Action** StaticGet_BAAD84232BC187C4()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(FE9D7434D0922327_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xC5D8, 2);
	}
	static ::FE9D7434D0922327_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::FE9D7434D0922327_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(FE9D7434D0922327_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xC5E0, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FE9D7434D0922327_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FE9D7434D0922327_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Void E1348F09E8F45B95()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FE9D7434D0922327_E94400D7AB1C8C0F_E1348F09E8F45B95_OFFSET))(this);
	}
};
