#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class SnowdriftRemoveRsp; }
namespace Proto { class WeatherActivitySnowdriftInteractRsp; }
namespace System { template <typename T> class Action_1; }

#define ACF570223727C844_E94400D7AB1C8C0F_B77A5879BCB0C28B_OFFSET UNITYSDK_OFFSET(0x9F1E2D0)
#define ACF570223727C844_E94400D7AB1C8C0F_E0C8570CCE9E2B7A_OFFSET UNITYSDK_OFFSET(0x9F1E2F0)
#define ACF570223727C844_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0x9F1E280)
#define ACF570223727C844_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0x9F1E2C0)

inline static constexpr unsigned int ACF570223727C844_E94400D7AB1C8C0F_TypeDefinitionIndex = 23400;

class ACF570223727C844_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::System::Action_1<::Proto::SnowdriftRemoveRsp*>** StaticGet_F9155AFE350F4E75()
	{
		return (::System::Action_1<::Proto::SnowdriftRemoveRsp*>**)Il2CppClass::FromTypeDefinitionIndex(ACF570223727C844_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x95D0, 2);
	}
	static ::ACF570223727C844_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::ACF570223727C844_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(ACF570223727C844_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x95D8, 2);
	}
	static ::System::Action_1<::Proto::WeatherActivitySnowdriftInteractRsp*>** StaticGet_BA3373B596AF2D24()
	{
		return (::System::Action_1<::Proto::WeatherActivitySnowdriftInteractRsp*>**)Il2CppClass::FromTypeDefinitionIndex(ACF570223727C844_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x95E0, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ACF570223727C844_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACF570223727C844_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Void B77A5879BCB0C28B(::Proto::WeatherActivitySnowdriftInteractRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::WeatherActivitySnowdriftInteractRsp*))((::PBYTE)hIl2Cpp + ACF570223727C844_E94400D7AB1C8C0F_B77A5879BCB0C28B_OFFSET))(this, B211F7802949BF11);
	}

	::System::Void E0C8570CCE9E2B7A(::Proto::SnowdriftRemoveRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::SnowdriftRemoveRsp*))((::PBYTE)hIl2Cpp + ACF570223727C844_E94400D7AB1C8C0F_E0C8570CCE9E2B7A_OFFSET))(this, B211F7802949BF11);
	}
};
