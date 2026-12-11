#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_HARVESTPLANTREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x63AC800)
#define PROTO_HARVESTPLANTREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x63AC840)
#define PROTO_HARVESTPLANTREQ___C___CCTOR_B__42_0_OFFSET UNITYSDK_OFFSET(0x63AC850)

namespace Proto
{
	inline static constexpr unsigned int HarvestPlantReq___c_TypeDefinitionIndex = 29328;

	class HarvestPlantReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HarvestPlantReq___c_TypeDefinitionIndex)->GetStaticField(0x12D60, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_HARVESTPLANTREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HARVESTPLANTREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__42_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HARVESTPLANTREQ___C___CCTOR_B__42_0_OFFSET))(this);
		}
	};
}
