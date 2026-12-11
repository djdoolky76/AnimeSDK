#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_HANDLETASKITEMREQ_TYPES_ITEMHANDLEINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x8C87410)
#define PROTO_HANDLETASKITEMREQ_TYPES_ITEMHANDLEINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x8C87450)
#define PROTO_HANDLETASKITEMREQ_TYPES_ITEMHANDLEINFO___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x8C87460)

namespace Proto
{
	inline static constexpr unsigned int HandleTaskItemReq_Types_ItemHandleInfo___c_TypeDefinitionIndex = 20824;

	class HandleTaskItemReq_Types_ItemHandleInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HandleTaskItemReq_Types_ItemHandleInfo___c_TypeDefinitionIndex)->GetStaticField(0x7AF8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_HANDLETASKITEMREQ_TYPES_ITEMHANDLEINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDLETASKITEMREQ_TYPES_ITEMHANDLEINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDLETASKITEMREQ_TYPES_ITEMHANDLEINFO___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
