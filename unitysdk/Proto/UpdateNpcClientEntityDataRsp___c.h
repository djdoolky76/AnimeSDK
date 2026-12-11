#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_UPDATENPCCLIENTENTITYDATARSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x63FE680)
#define PROTO_UPDATENPCCLIENTENTITYDATARSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x63FE6A0)
#define PROTO_UPDATENPCCLIENTENTITYDATARSP___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x63FE6B0)

namespace Proto
{
	inline static constexpr unsigned int UpdateNpcClientEntityDataRsp___c_TypeDefinitionIndex = 29520;

	class UpdateNpcClientEntityDataRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UpdateNpcClientEntityDataRsp___c_TypeDefinitionIndex)->GetStaticField(0x14240, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATENPCCLIENTENTITYDATARSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCCLIENTENTITYDATARSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCCLIENTENTITYDATARSP___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
