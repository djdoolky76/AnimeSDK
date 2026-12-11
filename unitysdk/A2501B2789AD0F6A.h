#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }
namespace Proto { class BehaviourRecord; }
namespace Proto { class ReportBehaviourEndReq; }

#define A2501B2789AD0F6A_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xB111680)
#define A2501B2789AD0F6A_F3AFEA88B3415924_OFFSET UNITYSDK_OFFSET(0xB111550)

inline static constexpr unsigned int A2501B2789AD0F6A_TypeDefinitionIndex = 6394;

class A2501B2789AD0F6A : public ::System::Object
{
public:
	static ::System::Void F3AFEA88B3415924(::Proto::ReportBehaviourEndReq* E81EDDA2E9A67668, ::Google::Protobuf::IMessage* B55D3E834DC0F367)
	{
		return ((::System::Void(*)(::Proto::ReportBehaviourEndReq*, ::Google::Protobuf::IMessage*))((::PBYTE)hIl2Cpp + A2501B2789AD0F6A_F3AFEA88B3415924_OFFSET))(E81EDDA2E9A67668, B55D3E834DC0F367);
	}

	static ::System::Void A8B27057BAA3CFC7(::Proto::BehaviourRecord* F9C291AAA6D3D08C, ::Google::Protobuf::IMessage* B55D3E834DC0F367)
	{
		return ((::System::Void(*)(::Proto::BehaviourRecord*, ::Google::Protobuf::IMessage*))((::PBYTE)hIl2Cpp + A2501B2789AD0F6A_A8B27057BAA3CFC7_OFFSET))(F9C291AAA6D3D08C, B55D3E834DC0F367);
	}
};
