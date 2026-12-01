#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define KJEPJHCDLHF_CDOPJJELNKJ_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x16B95DC0)
#define KJEPJHCDLHF_CDOPJJELNKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x16B95DB0)

inline static constexpr unsigned int KJEPJHCDLHF_CDOPJJELNKJ_TypeDefinitionIndex = 42798;

class KJEPJHCDLHF_CDOPJJELNKJ : public ::System::Object
{
public:
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x10
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x18
	::System::String* BEPHKLCCNAF; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJEPJHCDLHF_CDOPJJELNKJ__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJEPJHCDLHF_CDOPJJELNKJ_EPOHBLMEBHH_OFFSET))(this);
	}
};
