#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define LFCLBBDPPAA_GPDKHHFGKID_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x131B4BF0)
#define LFCLBBDPPAA_GPDKHHFGKID__CTOR_OFFSET UNITYSDK_OFFSET(0x131B4BE0)

inline static constexpr unsigned int LFCLBBDPPAA_GPDKHHFGKID_TypeDefinitionIndex = 67233;

class LFCLBBDPPAA_GPDKHHFGKID : public ::System::Object
{
public:
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x10
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x18
	::System::String* BEPHKLCCNAF; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFCLBBDPPAA_GPDKHHFGKID__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFCLBBDPPAA_GPDKHHFGKID_EPOHBLMEBHH_OFFSET))(this);
	}
};
