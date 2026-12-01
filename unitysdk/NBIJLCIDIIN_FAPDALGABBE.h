#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define NBIJLCIDIIN_FAPDALGABBE_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x16AD65B0)
#define NBIJLCIDIIN_FAPDALGABBE__CTOR_OFFSET UNITYSDK_OFFSET(0x16AD65A0)

inline static constexpr unsigned int NBIJLCIDIIN_FAPDALGABBE_TypeDefinitionIndex = 66365;

class NBIJLCIDIIN_FAPDALGABBE : public ::System::Object
{
public:
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x10
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x18
	::System::String* BEPHKLCCNAF; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIJLCIDIIN_FAPDALGABBE__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIJLCIDIIN_FAPDALGABBE_EPOHBLMEBHH_OFFSET))(this);
	}
};
