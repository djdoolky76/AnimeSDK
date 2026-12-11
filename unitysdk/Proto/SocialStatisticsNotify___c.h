#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SOCIALSTATISTICSNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x707A1B0)
#define PROTO_SOCIALSTATISTICSNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x707A1D0)
#define PROTO_SOCIALSTATISTICSNOTIFY___C___CCTOR_B__42_0_OFFSET UNITYSDK_OFFSET(0x707A1E0)

namespace Proto
{
	inline static constexpr unsigned int SocialStatisticsNotify___c_TypeDefinitionIndex = 35614;

	class SocialStatisticsNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SocialStatisticsNotify___c_TypeDefinitionIndex)->GetStaticField(0x1C2A0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALSTATISTICSNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTATISTICSNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__42_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTATISTICSNOTIFY___C___CCTOR_B__42_0_OFFSET))(this);
		}
	};
}
