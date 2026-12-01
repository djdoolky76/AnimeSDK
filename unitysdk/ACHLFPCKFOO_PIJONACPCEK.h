#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define ACHLFPCKFOO_PIJONACPCEK_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x1B3935F0)
#define ACHLFPCKFOO_PIJONACPCEK__CTOR_OFFSET UNITYSDK_OFFSET(0x1B3935E0)

inline static constexpr unsigned int ACHLFPCKFOO_PIJONACPCEK_TypeDefinitionIndex = 73097;

class ACHLFPCKFOO_PIJONACPCEK : public ::System::Object
{
public:
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x10
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x18
	::System::String* BEPHKLCCNAF; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACHLFPCKFOO_PIJONACPCEK__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACHLFPCKFOO_PIJONACPCEK_EPOHBLMEBHH_OFFSET))(this);
	}
};
