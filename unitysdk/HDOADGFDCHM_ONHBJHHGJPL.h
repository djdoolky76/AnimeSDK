#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define HDOADGFDCHM_ONHBJHHGJPL_IIOPNFHFBBD_OFFSET UNITYSDK_OFFSET(0x13CCCE50)
#define HDOADGFDCHM_ONHBJHHGJPL__CTOR_OFFSET UNITYSDK_OFFSET(0x13CCCE40)

inline static constexpr unsigned int HDOADGFDCHM_ONHBJHHGJPL_TypeDefinitionIndex = 51324;

class HDOADGFDCHM_ONHBJHHGJPL : public ::System::Object
{
public:
	::System::Action* HIBDKKAFCIB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDOADGFDCHM_ONHBJHHGJPL__CTOR_OFFSET))(this);
	}

	::System::Void IIOPNFHFBBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDOADGFDCHM_ONHBJHHGJPL_IIOPNFHFBBD_OFFSET))(this);
	}
};
