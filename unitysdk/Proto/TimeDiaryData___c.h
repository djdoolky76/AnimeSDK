#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_TIMEDIARYDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6CB67F0)
#define PROTO_TIMEDIARYDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6CB6830)
#define PROTO_TIMEDIARYDATA___C___CCTOR_B__45_0_OFFSET UNITYSDK_OFFSET(0x6CB6840)

namespace Proto
{
	inline static constexpr unsigned int TimeDiaryData___c_TypeDefinitionIndex = 34166;

	class TimeDiaryData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TimeDiaryData___c_TypeDefinitionIndex)->GetStaticField(0x1A530, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__45_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDATA___C___CCTOR_B__45_0_OFFSET))(this);
		}
	};
}
