#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AFD68C11D64DA530;
namespace miHoYo::HYG::Priority { class PriorityInfoBase; }

#define AFD68C11D64DA530_E78BE83274FC03AB__CTOR_OFFSET UNITYSDK_OFFSET(0xC887A50)

inline static constexpr unsigned int AFD68C11D64DA530_E78BE83274FC03AB_TypeDefinitionIndex = 14647;

class AFD68C11D64DA530_E78BE83274FC03AB : public ::System::Object
{
public:
	::miHoYo::HYG::Priority::PriorityInfoBase* AE585F1E7510215C; // 0x10
	::AFD68C11D64DA530* BC616BB28EA26010; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFD68C11D64DA530_E78BE83274FC03AB__CTOR_OFFSET))(this);
	}
};
