#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x71A69D0)
#define PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x71A6A10)
#define PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWREQ___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x71A6A20)

namespace Proto
{
	inline static constexpr unsigned int ActivityCenterReportExternalFinishViewReq___c_TypeDefinitionIndex = 36313;

	class ActivityCenterReportExternalFinishViewReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ActivityCenterReportExternalFinishViewReq___c_TypeDefinitionIndex)->GetStaticField(0x1CDD0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWREQ___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
