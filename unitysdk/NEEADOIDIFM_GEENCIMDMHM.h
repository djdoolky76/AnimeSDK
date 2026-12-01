#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define NEEADOIDIFM_GEENCIMDMHM_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x12072120)
#define NEEADOIDIFM_GEENCIMDMHM__CTOR_OFFSET UNITYSDK_OFFSET(0x12072110)

inline static constexpr unsigned int NEEADOIDIFM_GEENCIMDMHM_TypeDefinitionIndex = 56306;

class NEEADOIDIFM_GEENCIMDMHM : public ::System::Object
{
public:
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x10
	::System::String* BEPHKLCCNAF; // 0x18
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEEADOIDIFM_GEENCIMDMHM__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEEADOIDIFM_GEENCIMDMHM_EPOHBLMEBHH_OFFSET))(this);
	}
};
