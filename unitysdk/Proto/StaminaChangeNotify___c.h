#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_STAMINACHANGENOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7EDC050)
#define PROTO_STAMINACHANGENOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7EDC090)
#define PROTO_STAMINACHANGENOTIFY___C___CCTOR_B__50_0_OFFSET UNITYSDK_OFFSET(0x7EDC0A0)

namespace Proto
{
	inline static constexpr unsigned int StaminaChangeNotify___c_TypeDefinitionIndex = 39598;

	class StaminaChangeNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(StaminaChangeNotify___c_TypeDefinitionIndex)->GetStaticField(0x1FF90, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STAMINACHANGENOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAMINACHANGENOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__50_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAMINACHANGENOTIFY___C___CCTOR_B__50_0_OFFSET))(this);
		}
	};
}
