#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCACQUISITIONDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x70A2CB0)
#define PROTO_NPCACQUISITIONDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x70A2CD0)
#define PROTO_NPCACQUISITIONDATA___C___CCTOR_B__85_0_OFFSET UNITYSDK_OFFSET(0x70A2CE0)

namespace Proto
{
	inline static constexpr unsigned int NpcAcquisitionData___c_TypeDefinitionIndex = 35694;

	class NpcAcquisitionData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcAcquisitionData___c_TypeDefinitionIndex)->GetStaticField(0x1C670, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCACQUISITIONDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACQUISITIONDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__85_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACQUISITIONDATA___C___CCTOR_B__85_0_OFFSET))(this);
		}
	};
}
