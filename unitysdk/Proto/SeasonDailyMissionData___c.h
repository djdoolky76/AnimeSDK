#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SEASONDAILYMISSIONDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7BF2E80)
#define PROTO_SEASONDAILYMISSIONDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7BF2EA0)
#define PROTO_SEASONDAILYMISSIONDATA___C___CCTOR_B__45_0_OFFSET UNITYSDK_OFFSET(0x7BF2EB0)

namespace Proto
{
	inline static constexpr unsigned int SeasonDailyMissionData___c_TypeDefinitionIndex = 38184;

	class SeasonDailyMissionData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SeasonDailyMissionData___c_TypeDefinitionIndex)->GetStaticField(0x1EB98, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SEASONDAILYMISSIONDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SEASONDAILYMISSIONDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__45_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SEASONDAILYMISSIONDATA___C___CCTOR_B__45_0_OFFSET))(this);
		}
	};
}
