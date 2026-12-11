#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_RIDDLESTAGEREWARDDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E343F0)
#define PROTO_RIDDLESTAGEREWARDDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7E34430)
#define PROTO_RIDDLESTAGEREWARDDATA___C___CCTOR_B__45_0_OFFSET UNITYSDK_OFFSET(0x7E34440)

namespace Proto
{
	inline static constexpr unsigned int RiddleStageRewardData___c_TypeDefinitionIndex = 39484;

	class RiddleStageRewardData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(RiddleStageRewardData___c_TypeDefinitionIndex)->GetStaticField(0x1FA18, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_RIDDLESTAGEREWARDDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLESTAGEREWARDDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__45_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLESTAGEREWARDDATA___C___CCTOR_B__45_0_OFFSET))(this);
		}
	};
}
