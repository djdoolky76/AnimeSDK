#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MHIOOLIEMPL_OOMIDICEPGE_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x1275D440)
#define MHIOOLIEMPL_OOMIDICEPGE__CTOR_OFFSET UNITYSDK_OFFSET(0x1275D430)

inline static constexpr unsigned int MHIOOLIEMPL_OOMIDICEPGE_TypeDefinitionIndex = 76642;

class MHIOOLIEMPL_OOMIDICEPGE : public ::System::Object
{
public:
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x10
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x18
	::System::Single CMAMOLLCAJB; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHIOOLIEMPL_OOMIDICEPGE__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHIOOLIEMPL_OOMIDICEPGE_EPOHBLMEBHH_OFFSET))(this);
	}
};
