#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCITEMBUFFER_TYPES_RETURNGIFT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x80116D0)
#define PROTO_NPCITEMBUFFER_TYPES_RETURNGIFT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x8011710)
#define PROTO_NPCITEMBUFFER_TYPES_RETURNGIFT___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x8011720)

namespace Proto
{
	inline static constexpr unsigned int NpcItemBuffer_Types_ReturnGift___c_TypeDefinitionIndex = 40371;

	class NpcItemBuffer_Types_ReturnGift___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcItemBuffer_Types_ReturnGift___c_TypeDefinitionIndex)->GetStaticField(0x20450, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCITEMBUFFER_TYPES_RETURNGIFT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCITEMBUFFER_TYPES_RETURNGIFT___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCITEMBUFFER_TYPES_RETURNGIFT___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
