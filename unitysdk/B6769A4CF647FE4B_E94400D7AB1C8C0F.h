#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define B6769A4CF647FE4B_E94400D7AB1C8C0F_FB1FAB0D7BE40483_OFFSET UNITYSDK_OFFSET(0x9ACB120)
#define B6769A4CF647FE4B_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0x9ACB0D0)
#define B6769A4CF647FE4B_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0x9ACB110)

inline static constexpr unsigned int B6769A4CF647FE4B_E94400D7AB1C8C0F_TypeDefinitionIndex = 2304;

class B6769A4CF647FE4B_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::B6769A4CF647FE4B_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::B6769A4CF647FE4B_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(B6769A4CF647FE4B_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x8D10, 2);
	}
	static ::System::Action** StaticGet_F27D329F562D91E3()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(B6769A4CF647FE4B_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x8D18, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B6769A4CF647FE4B_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B6769A4CF647FE4B_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Void FB1FAB0D7BE40483()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B6769A4CF647FE4B_E94400D7AB1C8C0F_FB1FAB0D7BE40483_OFFSET))(this);
	}
};
