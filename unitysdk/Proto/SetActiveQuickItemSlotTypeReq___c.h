#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SETACTIVEQUICKITEMSLOTTYPEREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x8263BB0)
#define PROTO_SETACTIVEQUICKITEMSLOTTYPEREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x8263BF0)
#define PROTO_SETACTIVEQUICKITEMSLOTTYPEREQ___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x8263C00)

namespace Proto
{
	inline static constexpr unsigned int SetActiveQuickItemSlotTypeReq___c_TypeDefinitionIndex = 28491;

	class SetActiveQuickItemSlotTypeReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SetActiveQuickItemSlotTypeReq___c_TypeDefinitionIndex)->GetStaticField(0x20FB0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SETACTIVEQUICKITEMSLOTTYPEREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEQUICKITEMSLOTTYPEREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEQUICKITEMSLOTTYPEREQ___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
