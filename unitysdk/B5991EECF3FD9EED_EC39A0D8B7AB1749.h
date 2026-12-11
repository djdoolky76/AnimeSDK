#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class B5991EECF3FD9EED_BE9B018CD196BD55;
namespace DG::Tweening { class Tweener; }

#define B5991EECF3FD9EED_EC39A0D8B7AB1749_FFC92AEF1D0152F0_OFFSET UNITYSDK_OFFSET(0xB7EF300)
#define B5991EECF3FD9EED_EC39A0D8B7AB1749__CTOR_OFFSET UNITYSDK_OFFSET(0xB7EEA50)

inline static constexpr unsigned int B5991EECF3FD9EED_EC39A0D8B7AB1749_TypeDefinitionIndex = 8968;

class B5991EECF3FD9EED_EC39A0D8B7AB1749 : public ::System::Object
{
public:
	::DG::Tweening::Tweener* BD55EEBF3215E7B0; // 0x10
	::B5991EECF3FD9EED_BE9B018CD196BD55* E9A0623BF57EBCD1; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B5991EECF3FD9EED_EC39A0D8B7AB1749__CTOR_OFFSET))(this);
	}

	::System::Void FFC92AEF1D0152F0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B5991EECF3FD9EED_EC39A0D8B7AB1749_FFC92AEF1D0152F0_OFFSET))(this);
	}
};
