#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCSPECIALENTITYDATA_TYPES_NEWPLANTDETAIL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x702F330)
#define PROTO_NPCSPECIALENTITYDATA_TYPES_NEWPLANTDETAIL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x702F370)
#define PROTO_NPCSPECIALENTITYDATA_TYPES_NEWPLANTDETAIL___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x702F380)

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialEntityData_Types_NewPlantDetail___c_TypeDefinitionIndex = 35445;

	class NpcSpecialEntityData_Types_NewPlantDetail___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialEntityData_Types_NewPlantDetail___c_TypeDefinitionIndex)->GetStaticField(0x1C168, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALENTITYDATA_TYPES_NEWPLANTDETAIL___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALENTITYDATA_TYPES_NEWPLANTDETAIL___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALENTITYDATA_TYPES_NEWPLANTDETAIL___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
