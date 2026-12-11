#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PLAYTAKEONEQUIPRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x8072BB0)
#define PROTO_PLAYTAKEONEQUIPRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x8072BF0)
#define PROTO_PLAYTAKEONEQUIPRSP___C___CCTOR_B__46_0_OFFSET UNITYSDK_OFFSET(0x8072C00)

namespace Proto
{
	inline static constexpr unsigned int PlayTakeOnEquipRsp___c_TypeDefinitionIndex = 40541;

	class PlayTakeOnEquipRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayTakeOnEquipRsp___c_TypeDefinitionIndex)->GetStaticField(0x206B8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYTAKEONEQUIPRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYTAKEONEQUIPRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__46_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYTAKEONEQUIPRSP___C___CCTOR_B__46_0_OFFSET))(this);
		}
	};
}
