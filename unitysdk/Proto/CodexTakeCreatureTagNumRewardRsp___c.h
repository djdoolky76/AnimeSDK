#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_CODEXTAKECREATURETAGNUMREWARDRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x69054E0)
#define PROTO_CODEXTAKECREATURETAGNUMREWARDRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6905520)
#define PROTO_CODEXTAKECREATURETAGNUMREWARDRSP___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x6905530)

namespace Proto
{
	inline static constexpr unsigned int CodexTakeCreatureTagNumRewardRsp___c_TypeDefinitionIndex = 32122;

	class CodexTakeCreatureTagNumRewardRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CodexTakeCreatureTagNumRewardRsp___c_TypeDefinitionIndex)->GetStaticField(0x17CF0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAKECREATURETAGNUMREWARDRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKECREATURETAGNUMREWARDRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKECREATURETAGNUMREWARDRSP___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
