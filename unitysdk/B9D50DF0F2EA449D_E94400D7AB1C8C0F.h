#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class WeatherActivitySnowmanDestroyRsp; }
namespace System { template <typename T> class Action_1; }

#define B9D50DF0F2EA449D_E94400D7AB1C8C0F_AD6DE99E2D83B871_OFFSET UNITYSDK_OFFSET(0xCDAD070)
#define B9D50DF0F2EA449D_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xCDAD020)
#define B9D50DF0F2EA449D_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xCDAD060)

inline static constexpr unsigned int B9D50DF0F2EA449D_E94400D7AB1C8C0F_TypeDefinitionIndex = 16255;

class B9D50DF0F2EA449D_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::System::Action_1<::Proto::WeatherActivitySnowmanDestroyRsp*>** StaticGet_B9FEF8E155CF0626()
	{
		return (::System::Action_1<::Proto::WeatherActivitySnowmanDestroyRsp*>**)Il2CppClass::FromTypeDefinitionIndex(B9D50DF0F2EA449D_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x10288, 2);
	}
	static ::B9D50DF0F2EA449D_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::B9D50DF0F2EA449D_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(B9D50DF0F2EA449D_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x10290, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B9D50DF0F2EA449D_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B9D50DF0F2EA449D_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Void AD6DE99E2D83B871(::Proto::WeatherActivitySnowmanDestroyRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::WeatherActivitySnowmanDestroyRsp*))((::PBYTE)hIl2Cpp + B9D50DF0F2EA449D_E94400D7AB1C8C0F_AD6DE99E2D83B871_OFFSET))(this, B211F7802949BF11);
	}
};
