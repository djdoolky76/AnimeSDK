#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define BGONEGPLBAE_KDHHDPBFKAA_DNFLBPEDOLB_OFFSET UNITYSDK_OFFSET(0x17DED150)
#define BGONEGPLBAE_KDHHDPBFKAA__CTOR_OFFSET UNITYSDK_OFFSET(0x17DED140)

inline static constexpr unsigned int BGONEGPLBAE_KDHHDPBFKAA_TypeDefinitionIndex = 41462;

class BGONEGPLBAE_KDHHDPBFKAA : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* DGMOCBKEOAH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGONEGPLBAE_KDHHDPBFKAA__CTOR_OFFSET))(this);
	}

	::System::Void DNFLBPEDOLB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGONEGPLBAE_KDHHDPBFKAA_DNFLBPEDOLB_OFFSET))(this);
	}
};
