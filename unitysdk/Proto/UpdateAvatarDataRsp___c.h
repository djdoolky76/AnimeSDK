#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_UPDATEAVATARDATARSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C786F0)
#define PROTO_UPDATEAVATARDATARSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6C78730)
#define PROTO_UPDATEAVATARDATARSP___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x6C78740)

namespace Proto
{
	inline static constexpr unsigned int UpdateAvatarDataRsp___c_TypeDefinitionIndex = 34005;

	class UpdateAvatarDataRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UpdateAvatarDataRsp___c_TypeDefinitionIndex)->GetStaticField(0x1A558, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEAVATARDATARSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEAVATARDATARSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEAVATARDATARSP___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
