#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class ReportRsp; }
namespace System { class Action; }

#define B10B73EE56D20541_F09F4FAFDCB2CE4F_FF3A9EEC41C18388_OFFSET UNITYSDK_OFFSET(0xA420EA0)
#define B10B73EE56D20541_F09F4FAFDCB2CE4F__CTOR_OFFSET UNITYSDK_OFFSET(0xA41ED00)

inline static constexpr unsigned int B10B73EE56D20541_F09F4FAFDCB2CE4F_TypeDefinitionIndex = 24847;

class B10B73EE56D20541_F09F4FAFDCB2CE4F : public ::System::Object
{
public:
	::System::Action* B3D271288425E9AB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B10B73EE56D20541_F09F4FAFDCB2CE4F__CTOR_OFFSET))(this);
	}

	::System::Void FF3A9EEC41C18388(::Proto::ReportRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::ReportRsp*))((::PBYTE)hIl2Cpp + B10B73EE56D20541_F09F4FAFDCB2CE4F_FF3A9EEC41C18388_OFFSET))(this, B211F7802949BF11);
	}
};
