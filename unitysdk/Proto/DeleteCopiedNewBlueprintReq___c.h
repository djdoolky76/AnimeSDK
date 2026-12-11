#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_DELETECOPIEDNEWBLUEPRINTREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x80EAA40)
#define PROTO_DELETECOPIEDNEWBLUEPRINTREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x80EAA80)
#define PROTO_DELETECOPIEDNEWBLUEPRINTREQ___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x80EAA90)

namespace Proto
{
	inline static constexpr unsigned int DeleteCopiedNewBlueprintReq___c_TypeDefinitionIndex = 40765;

	class DeleteCopiedNewBlueprintReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DeleteCopiedNewBlueprintReq___c_TypeDefinitionIndex)->GetStaticField(0x20828, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DELETECOPIEDNEWBLUEPRINTREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELETECOPIEDNEWBLUEPRINTREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELETECOPIEDNEWBLUEPRINTREQ___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
