#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_RECEIVEXHSCREATORLEVELREWARDREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A16670)
#define PROTO_RECEIVEXHSCREATORLEVELREWARDREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6A166B0)
#define PROTO_RECEIVEXHSCREATORLEVELREWARDREQ___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x6A166C0)

namespace Proto
{
	inline static constexpr unsigned int ReceiveXhsCreatorLevelRewardReq___c_TypeDefinitionIndex = 32837;

	class ReceiveXhsCreatorLevelRewardReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ReceiveXhsCreatorLevelRewardReq___c_TypeDefinitionIndex)->GetStaticField(0x18940, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_RECEIVEXHSCREATORLEVELREWARDREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECEIVEXHSCREATORLEVELREWARDREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECEIVEXHSCREATORLEVELREWARDREQ___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
