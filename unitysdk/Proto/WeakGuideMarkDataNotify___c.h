#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_WEAKGUIDEMARKDATANOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6F96A90)
#define PROTO_WEAKGUIDEMARKDATANOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6F96AD0)
#define PROTO_WEAKGUIDEMARKDATANOTIFY___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x6F96AE0)

namespace Proto
{
	inline static constexpr unsigned int WeakGuideMarkDataNotify___c_TypeDefinitionIndex = 35105;

	class WeakGuideMarkDataNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(WeakGuideMarkDataNotify___c_TypeDefinitionIndex)->GetStaticField(0x1B980, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKDATANOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKDATANOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKDATANOTIFY___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
