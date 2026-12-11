#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_STELLARSEALAYERENTITYDATANOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x658C310)
#define PROTO_STELLARSEALAYERENTITYDATANOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x658C350)
#define PROTO_STELLARSEALAYERENTITYDATANOTIFY___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x658C360)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaLayerEntityDataNotify___c_TypeDefinitionIndex = 30353;

	class StellarSeaLayerEntityDataNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaLayerEntityDataNotify___c_TypeDefinitionIndex)->GetStaticField(0x156A8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYDATANOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYDATANOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYDATANOTIFY___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
