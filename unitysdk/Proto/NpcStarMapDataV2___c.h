#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCSTARMAPDATAV2___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x63B5A20)
#define PROTO_NPCSTARMAPDATAV2___C__CTOR_OFFSET UNITYSDK_OFFSET(0x63B5A40)
#define PROTO_NPCSTARMAPDATAV2___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0x63B5A50)

namespace Proto
{
	inline static constexpr unsigned int NpcStarMapDataV2___c_TypeDefinitionIndex = 29360;

	class NpcStarMapDataV2___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcStarMapDataV2___c_TypeDefinitionIndex)->GetStaticField(0x12E28, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSTARMAPDATAV2___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSTARMAPDATAV2___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSTARMAPDATAV2___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
