#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCTEMPEQUIPSLOTDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x72FF220)
#define PROTO_NPCTEMPEQUIPSLOTDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x72FF240)
#define PROTO_NPCTEMPEQUIPSLOTDATA___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0x72FF250)

namespace Proto
{
	inline static constexpr unsigned int NpcTempEquipSlotData___c_TypeDefinitionIndex = 27090;

	class NpcTempEquipSlotData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcTempEquipSlotData___c_TypeDefinitionIndex)->GetStaticField(0x1DA50, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCTEMPEQUIPSLOTDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTEMPEQUIPSLOTDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTEMPEQUIPSLOTDATA___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
