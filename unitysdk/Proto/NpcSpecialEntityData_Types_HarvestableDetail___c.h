#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCSPECIALENTITYDATA_TYPES_HARVESTABLEDETAIL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x702FD90)
#define PROTO_NPCSPECIALENTITYDATA_TYPES_HARVESTABLEDETAIL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x702FDD0)
#define PROTO_NPCSPECIALENTITYDATA_TYPES_HARVESTABLEDETAIL___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x702FDE0)

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialEntityData_Types_HarvestableDetail___c_TypeDefinitionIndex = 35447;

	class NpcSpecialEntityData_Types_HarvestableDetail___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialEntityData_Types_HarvestableDetail___c_TypeDefinitionIndex)->GetStaticField(0x1C160, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALENTITYDATA_TYPES_HARVESTABLEDETAIL___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALENTITYDATA_TYPES_HARVESTABLEDETAIL___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALENTITYDATA_TYPES_HARVESTABLEDETAIL___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
