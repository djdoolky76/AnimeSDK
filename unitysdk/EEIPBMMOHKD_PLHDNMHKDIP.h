#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define EEIPBMMOHKD_PLHDNMHKDIP_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x16D3A110)
#define EEIPBMMOHKD_PLHDNMHKDIP__CTOR_OFFSET UNITYSDK_OFFSET(0x16D3A100)

inline static constexpr unsigned int EEIPBMMOHKD_PLHDNMHKDIP_TypeDefinitionIndex = 95058;

class EEIPBMMOHKD_PLHDNMHKDIP : public ::System::Object
{
public:
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x10
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x18
	::System::String* BEPHKLCCNAF; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEIPBMMOHKD_PLHDNMHKDIP__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEIPBMMOHKD_PLHDNMHKDIP_EPOHBLMEBHH_OFFSET))(this);
	}
};
