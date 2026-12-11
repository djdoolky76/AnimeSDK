#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_STARMESSAGEPULLFROMOTHERSRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F5F610)
#define PROTO_STARMESSAGEPULLFROMOTHERSRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7F5F650)
#define PROTO_STARMESSAGEPULLFROMOTHERSRSP___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x7F5F660)

namespace Proto
{
	inline static constexpr unsigned int StarMessagePullFromOthersRsp___c_TypeDefinitionIndex = 39928;

	class StarMessagePullFromOthersRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(StarMessagePullFromOthersRsp___c_TypeDefinitionIndex)->GetStaticField(0x202A8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPULLFROMOTHERSRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPULLFROMOTHERSRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPULLFROMOTHERSRSP___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
