#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_TUTUCARDUIACTIONNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C35640)
#define PROTO_TUTUCARDUIACTIONNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6C35680)
#define PROTO_TUTUCARDUIACTIONNOTIFY___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x6C35690)

namespace Proto
{
	inline static constexpr unsigned int TutuCardUiActionNotify___c_TypeDefinitionIndex = 33816;

	class TutuCardUiActionNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TutuCardUiActionNotify___c_TypeDefinitionIndex)->GetStaticField(0x1A000, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONNOTIFY___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
