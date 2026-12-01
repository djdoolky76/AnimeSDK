#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define GEBBHNDOMCG_HJIAMOPBOAC_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x1989B120)
#define GEBBHNDOMCG_HJIAMOPBOAC__CTOR_OFFSET UNITYSDK_OFFSET(0x1989B110)

inline static constexpr unsigned int GEBBHNDOMCG_HJIAMOPBOAC_TypeDefinitionIndex = 92886;

class GEBBHNDOMCG_HJIAMOPBOAC : public ::System::Object
{
public:
	::System::String* BEPHKLCCNAF; // 0x10
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x18
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEBBHNDOMCG_HJIAMOPBOAC__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEBBHNDOMCG_HJIAMOPBOAC_EPOHBLMEBHH_OFFSET))(this);
	}
};
