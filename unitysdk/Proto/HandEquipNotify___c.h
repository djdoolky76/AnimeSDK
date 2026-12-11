#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_HANDEQUIPNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6958760)
#define PROTO_HANDEQUIPNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6958780)
#define PROTO_HANDEQUIPNOTIFY___C___CCTOR_B__54_0_OFFSET UNITYSDK_OFFSET(0x6958790)

namespace Proto
{
	inline static constexpr unsigned int HandEquipNotify___c_TypeDefinitionIndex = 32346;

	class HandEquipNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HandEquipNotify___c_TypeDefinitionIndex)->GetStaticField(0x18380, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_HANDEQUIPNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDEQUIPNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__54_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDEQUIPNOTIFY___C___CCTOR_B__54_0_OFFSET))(this);
		}
	};
}
