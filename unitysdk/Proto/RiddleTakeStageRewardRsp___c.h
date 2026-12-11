#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_RIDDLETAKESTAGEREWARDRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C2AFB0)
#define PROTO_RIDDLETAKESTAGEREWARDRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7C2AFF0)
#define PROTO_RIDDLETAKESTAGEREWARDRSP___C___CCTOR_B__42_0_OFFSET UNITYSDK_OFFSET(0x7C2B000)

namespace Proto
{
	inline static constexpr unsigned int RiddleTakeStageRewardRsp___c_TypeDefinitionIndex = 38321;

	class RiddleTakeStageRewardRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(RiddleTakeStageRewardRsp___c_TypeDefinitionIndex)->GetStaticField(0x1EB78, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_RIDDLETAKESTAGEREWARDRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLETAKESTAGEREWARDRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__42_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLETAKESTAGEREWARDRSP___C___CCTOR_B__42_0_OFFSET))(this);
		}
	};
}
