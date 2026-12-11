#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_AIQUEUEPROGRESSNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x8203070)
#define PROTO_AIQUEUEPROGRESSNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x82030B0)
#define PROTO_AIQUEUEPROGRESSNOTIFY___C___CCTOR_B__46_0_OFFSET UNITYSDK_OFFSET(0x82030C0)

namespace Proto
{
	inline static constexpr unsigned int AiQueueProgressNotify___c_TypeDefinitionIndex = 28287;

	class AiQueueProgressNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AiQueueProgressNotify___c_TypeDefinitionIndex)->GetStaticField(0x20E28, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_AIQUEUEPROGRESSNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEPROGRESSNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__46_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AIQUEUEPROGRESSNOTIFY___C___CCTOR_B__46_0_OFFSET))(this);
		}
	};
}
