#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define KCOECNKGBHI_AAJKLCFABNO_FEMLIOCGEFG_OFFSET UNITYSDK_OFFSET(0x15B43900)
#define KCOECNKGBHI_AAJKLCFABNO__CTOR_OFFSET UNITYSDK_OFFSET(0x15B438F0)

inline static constexpr unsigned int KCOECNKGBHI_AAJKLCFABNO_TypeDefinitionIndex = 79429;

class KCOECNKGBHI_AAJKLCFABNO : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCOECNKGBHI_AAJKLCFABNO__CTOR_OFFSET))(this);
	}

	::System::Void FEMLIOCGEFG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCOECNKGBHI_AAJKLCFABNO_FEMLIOCGEFG_OFFSET))(this);
	}
};
