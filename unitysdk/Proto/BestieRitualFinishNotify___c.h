#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_BESTIERITUALFINISHNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6503E80)
#define PROTO_BESTIERITUALFINISHNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6503EC0)
#define PROTO_BESTIERITUALFINISHNOTIFY___C___CCTOR_B__42_0_OFFSET UNITYSDK_OFFSET(0x6503ED0)

namespace Proto
{
	inline static constexpr unsigned int BestieRitualFinishNotify___c_TypeDefinitionIndex = 29999;

	class BestieRitualFinishNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BestieRitualFinishNotify___c_TypeDefinitionIndex)->GetStaticField(0x14E28, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALFINISHNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALFINISHNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__42_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALFINISHNOTIFY___C___CCTOR_B__42_0_OFFSET))(this);
		}
	};
}
