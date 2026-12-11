#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NEWCARDELIVERYREPORTREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7196800)
#define PROTO_NEWCARDELIVERYREPORTREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7196840)
#define PROTO_NEWCARDELIVERYREPORTREQ___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x7196850)

namespace Proto
{
	inline static constexpr unsigned int NewCarDeliveryReportReq___c_TypeDefinitionIndex = 36273;

	class NewCarDeliveryReportReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NewCarDeliveryReportReq___c_TypeDefinitionIndex)->GetStaticField(0x1CFA8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NEWCARDELIVERYREPORTREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWCARDELIVERYREPORTREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWCARDELIVERYREPORTREQ___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
