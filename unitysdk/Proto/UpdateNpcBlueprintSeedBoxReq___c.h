#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F29150)
#define PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7F29190)
#define PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ___C___CCTOR_B__46_0_OFFSET UNITYSDK_OFFSET(0x7F291A0)

namespace Proto
{
	inline static constexpr unsigned int UpdateNpcBlueprintSeedBoxReq___c_TypeDefinitionIndex = 39778;

	class UpdateNpcBlueprintSeedBoxReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UpdateNpcBlueprintSeedBoxReq___c_TypeDefinitionIndex)->GetStaticField(0x20000, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__46_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCBLUEPRINTSEEDBOXREQ___C___CCTOR_B__46_0_OFFSET))(this);
		}
	};
}
