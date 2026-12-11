#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATERSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x71D17D0)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATERSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x71D1810)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATERSP___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x71D1820)

namespace Proto
{
	inline static constexpr unsigned int SocialPlayerGotoSelfWorldOperateRsp___c_TypeDefinitionIndex = 36418;

	class SocialPlayerGotoSelfWorldOperateRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SocialPlayerGotoSelfWorldOperateRsp___c_TypeDefinitionIndex)->GetStaticField(0x1D078, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATERSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATERSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATERSP___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
