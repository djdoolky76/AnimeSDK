#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_REPORTTARGETSTATIONMESSAGE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x63D6B90)
#define PROTO_REPORTTARGETSTATIONMESSAGE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x63D6BD0)
#define PROTO_REPORTTARGETSTATIONMESSAGE___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x63D6BE0)

namespace Proto
{
	inline static constexpr unsigned int ReportTargetStationMessage___c_TypeDefinitionIndex = 29418;

	class ReportTargetStationMessage___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ReportTargetStationMessage___c_TypeDefinitionIndex)->GetStaticField(0x13FC8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONMESSAGE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONMESSAGE___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONMESSAGE___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
