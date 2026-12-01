#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define DLPCDKFNPEJ_OFLHGKDCEGF_JPIPAHOEHNP_OFFSET UNITYSDK_OFFSET(0x161D2C10)
#define DLPCDKFNPEJ_OFLHGKDCEGF__CTOR_OFFSET UNITYSDK_OFFSET(0x161D2C00)

inline static constexpr unsigned int DLPCDKFNPEJ_OFLHGKDCEGF_TypeDefinitionIndex = 86026;

class DLPCDKFNPEJ_OFLHGKDCEGF : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* DEKHGBFOPGI; // 0x10
	::System::Int32 DALPPHPEFOP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLPCDKFNPEJ_OFLHGKDCEGF__CTOR_OFFSET))(this);
	}

	::System::Void JPIPAHOEHNP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLPCDKFNPEJ_OFLHGKDCEGF_JPIPAHOEHNP_OFFSET))(this);
	}
};
