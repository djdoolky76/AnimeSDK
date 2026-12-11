#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_RECEIVEXHSCREATORLEVELREWARDRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6FD19E0)
#define PROTO_RECEIVEXHSCREATORLEVELREWARDRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6FD1A20)
#define PROTO_RECEIVEXHSCREATORLEVELREWARDRSP___C___CCTOR_B__46_0_OFFSET UNITYSDK_OFFSET(0x6FD1A30)

namespace Proto
{
	inline static constexpr unsigned int ReceiveXhsCreatorLevelRewardRsp___c_TypeDefinitionIndex = 35239;

	class ReceiveXhsCreatorLevelRewardRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ReceiveXhsCreatorLevelRewardRsp___c_TypeDefinitionIndex)->GetStaticField(0x1BD48, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_RECEIVEXHSCREATORLEVELREWARDRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECEIVEXHSCREATORLEVELREWARDRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__46_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECEIVEXHSCREATORLEVELREWARDRSP___C___CCTOR_B__46_0_OFFSET))(this);
		}
	};
}
