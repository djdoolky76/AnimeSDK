#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCMOUNTITEMTOHOUSEREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x66EF560)
#define PROTO_NPCMOUNTITEMTOHOUSEREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x66EF5A0)
#define PROTO_NPCMOUNTITEMTOHOUSEREQ___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x66EF5B0)

namespace Proto
{
	inline static constexpr unsigned int NpcMountItemToHouseReq___c_TypeDefinitionIndex = 31148;

	class NpcMountItemToHouseReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcMountItemToHouseReq___c_TypeDefinitionIndex)->GetStaticField(0x16688, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCMOUNTITEMTOHOUSEREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCMOUNTITEMTOHOUSEREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCMOUNTITEMTOHOUSEREQ___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
