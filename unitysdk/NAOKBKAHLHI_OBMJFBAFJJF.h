#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define NAOKBKAHLHI_OBMJFBAFJJF_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x12B89B50)
#define NAOKBKAHLHI_OBMJFBAFJJF__CTOR_OFFSET UNITYSDK_OFFSET(0x12B89B40)

inline static constexpr unsigned int NAOKBKAHLHI_OBMJFBAFJJF_TypeDefinitionIndex = 48019;

class NAOKBKAHLHI_OBMJFBAFJJF : public ::System::Object
{
public:
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x10
	::System::String* BEPHKLCCNAF; // 0x18
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAOKBKAHLHI_OBMJFBAFJJF__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAOKBKAHLHI_OBMJFBAFJJF_EPOHBLMEBHH_OFFSET))(this);
	}
};
