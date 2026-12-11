#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace DG::Tweening { class TweenCallback; }

#define B52A8A7EABCD8927_E94400D7AB1C8C0F_A6A7BF08D0270816_OFFSET UNITYSDK_OFFSET(0xBEA7980)
#define B52A8A7EABCD8927_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xBEA7930)
#define B52A8A7EABCD8927_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xBEA7970)

inline static constexpr unsigned int B52A8A7EABCD8927_E94400D7AB1C8C0F_TypeDefinitionIndex = 11042;

class B52A8A7EABCD8927_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::B52A8A7EABCD8927_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::B52A8A7EABCD8927_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(B52A8A7EABCD8927_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xD2C0, 2);
	}
	static ::DG::Tweening::TweenCallback** StaticGet_FAAB551321B6B859()
	{
		return (::DG::Tweening::TweenCallback**)Il2CppClass::FromTypeDefinitionIndex(B52A8A7EABCD8927_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xD2C8, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B52A8A7EABCD8927_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B52A8A7EABCD8927_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Void A6A7BF08D0270816()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B52A8A7EABCD8927_E94400D7AB1C8C0F_A6A7BF08D0270816_OFFSET))(this);
	}
};
