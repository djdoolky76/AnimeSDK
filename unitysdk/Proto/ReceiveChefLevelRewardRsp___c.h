#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_RECEIVECHEFLEVELREWARDRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D06900)
#define PROTO_RECEIVECHEFLEVELREWARDRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7D06940)
#define PROTO_RECEIVECHEFLEVELREWARDRSP___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x7D06950)

namespace Proto
{
	inline static constexpr unsigned int ReceiveChefLevelRewardRsp___c_TypeDefinitionIndex = 38788;

	class ReceiveChefLevelRewardRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ReceiveChefLevelRewardRsp___c_TypeDefinitionIndex)->GetStaticField(0x1F340, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_RECEIVECHEFLEVELREWARDRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECEIVECHEFLEVELREWARDRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECEIVECHEFLEVELREWARDRSP___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
