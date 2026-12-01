#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define NDEHMMBAPLF_MMJPIAFNDHP_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x12A0D730)
#define NDEHMMBAPLF_MMJPIAFNDHP__CTOR_OFFSET UNITYSDK_OFFSET(0x12A0D720)

inline static constexpr unsigned int NDEHMMBAPLF_MMJPIAFNDHP_TypeDefinitionIndex = 55914;

class NDEHMMBAPLF_MMJPIAFNDHP : public ::System::Object
{
public:
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x10
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x18
	::System::String* BEPHKLCCNAF; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDEHMMBAPLF_MMJPIAFNDHP__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDEHMMBAPLF_MMJPIAFNDHP_EPOHBLMEBHH_OFFSET))(this);
	}
};
