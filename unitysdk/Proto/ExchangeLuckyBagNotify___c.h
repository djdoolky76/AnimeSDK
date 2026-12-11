#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_EXCHANGELUCKYBAGNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F69C10)
#define PROTO_EXCHANGELUCKYBAGNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7F69C50)
#define PROTO_EXCHANGELUCKYBAGNOTIFY___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x7F69C60)

namespace Proto
{
	inline static constexpr unsigned int ExchangeLuckyBagNotify___c_TypeDefinitionIndex = 39947;

	class ExchangeLuckyBagNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ExchangeLuckyBagNotify___c_TypeDefinitionIndex)->GetStaticField(0x20168, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_EXCHANGELUCKYBAGNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXCHANGELUCKYBAGNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXCHANGELUCKYBAGNOTIFY___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
