#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define CLKDGONEJDK_OKDNKNDAAKK_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x19620580)
#define CLKDGONEJDK_OKDNKNDAAKK__CTOR_OFFSET UNITYSDK_OFFSET(0x1961F940)

inline static constexpr unsigned int CLKDGONEJDK_OKDNKNDAAKK_TypeDefinitionIndex = 53660;

class CLKDGONEJDK_OKDNKNDAAKK : public ::System::Object
{
public:
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x10
	::System::String* BEPHKLCCNAF; // 0x18
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLKDGONEJDK_OKDNKNDAAKK__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLKDGONEJDK_OKDNKNDAAKK_EPOHBLMEBHH_OFFSET))(this);
	}
};
