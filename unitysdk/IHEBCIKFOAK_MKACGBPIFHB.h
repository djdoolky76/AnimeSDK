#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define IHEBCIKFOAK_MKACGBPIFHB_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x1CB2AE80)
#define IHEBCIKFOAK_MKACGBPIFHB__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB2AE70)

inline static constexpr unsigned int IHEBCIKFOAK_MKACGBPIFHB_TypeDefinitionIndex = 85084;

class IHEBCIKFOAK_MKACGBPIFHB : public ::System::Object
{
public:
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x10
	::System::String* BEPHKLCCNAF; // 0x18
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHEBCIKFOAK_MKACGBPIFHB__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHEBCIKFOAK_MKACGBPIFHB_EPOHBLMEBHH_OFFSET))(this);
	}
};
