#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_DAILYOBTAINITEMNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x747CEB0)
#define PROTO_DAILYOBTAINITEMNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x747CEF0)
#define PROTO_DAILYOBTAINITEMNOTIFY___C___CCTOR_B__50_0_OFFSET UNITYSDK_OFFSET(0x747CF00)

namespace Proto
{
	inline static constexpr unsigned int DailyObtainItemNotify___c_TypeDefinitionIndex = 37569;

	class DailyObtainItemNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DailyObtainItemNotify___c_TypeDefinitionIndex)->GetStaticField(0x1E2D0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DAILYOBTAINITEMNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYOBTAINITEMNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__50_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYOBTAINITEMNOTIFY___C___CCTOR_B__50_0_OFFSET))(this);
		}
	};
}
