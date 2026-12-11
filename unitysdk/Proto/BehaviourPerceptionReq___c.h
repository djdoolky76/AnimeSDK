#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_BEHAVIOURPERCEPTIONREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x8162390)
#define PROTO_BEHAVIOURPERCEPTIONREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x81623D0)
#define PROTO_BEHAVIOURPERCEPTIONREQ___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x81623E0)

namespace Proto
{
	inline static constexpr unsigned int BehaviourPerceptionReq___c_TypeDefinitionIndex = 27911;

	class BehaviourPerceptionReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BehaviourPerceptionReq___c_TypeDefinitionIndex)->GetStaticField(0x209C8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPERCEPTIONREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPERCEPTIONREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPERCEPTIONREQ___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
