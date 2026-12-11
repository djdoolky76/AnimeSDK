#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_REPORTDAILYSTEPCOUNTRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x711A380)
#define PROTO_REPORTDAILYSTEPCOUNTRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x711A3C0)
#define PROTO_REPORTDAILYSTEPCOUNTRSP___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x711A3D0)

namespace Proto
{
	inline static constexpr unsigned int ReportDailyStepCountRsp___c_TypeDefinitionIndex = 35959;

	class ReportDailyStepCountRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ReportDailyStepCountRsp___c_TypeDefinitionIndex)->GetStaticField(0x1CB28, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTDAILYSTEPCOUNTRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTDAILYSTEPCOUNTRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTDAILYSTEPCOUNTRSP___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
