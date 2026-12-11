#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_DELETENEWBLUEPRINTRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F05AB0)
#define PROTO_DELETENEWBLUEPRINTRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7F05AF0)
#define PROTO_DELETENEWBLUEPRINTRSP___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x7F05B00)

namespace Proto
{
	inline static constexpr unsigned int DeleteNewBlueprintRsp___c_TypeDefinitionIndex = 39695;

	class DeleteNewBlueprintRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DeleteNewBlueprintRsp___c_TypeDefinitionIndex)->GetStaticField(0x1FE38, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DELETENEWBLUEPRINTRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELETENEWBLUEPRINTRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELETENEWBLUEPRINTRSP___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
