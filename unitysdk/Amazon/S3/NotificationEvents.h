#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AMAZON_S3_NOTIFICATIONEVENTS__CCTOR_OFFSET UNITYSDK_OFFSET(0xD764C50)
#define AMAZON_S3_NOTIFICATIONEVENTS__CTOR_OFFSET UNITYSDK_OFFSET(0xD764C40)

namespace Amazon::S3
{
	inline static constexpr unsigned int NotificationEvents_TypeDefinitionIndex = 53572;

	class NotificationEvents : public ::System::Object
	{
	public:
		static ::System::String** StaticGet_ReducedRedundancyLostObject()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(NotificationEvents_TypeDefinitionIndex)->GetStaticField(0x40B0, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_NOTIFICATIONEVENTS__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_NOTIFICATIONEVENTS__CCTOR_OFFSET))();
		}
	};
}
