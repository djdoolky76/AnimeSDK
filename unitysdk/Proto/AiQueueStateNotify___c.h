#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_AIQUEUESTATENOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6712DE0)
#define PROTO_AIQUEUESTATENOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6712E20)
#define PROTO_AIQUEUESTATENOTIFY___C___CCTOR_B__42_0_OFFSET UNITYSDK_OFFSET(0x6712E30)

namespace Proto
{
	inline static constexpr unsigned int AiQueueStateNotify___c_TypeDefinitionIndex = 31248;

	class AiQueueStateNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AiQueueStateNotify___c_TypeDefinitionIndex)->GetStaticField(0x16528, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_AIQUEUESTATENOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AIQUEUESTATENOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__42_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AIQUEUESTATENOTIFY___C___CCTOR_B__42_0_OFFSET))(this);
		}
	};
}
