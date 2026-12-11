#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F205E1D8E22DFDE7.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define B5965ABF69BEAE50_AE5DB502541E84C8__CTOR_OFFSET UNITYSDK_OFFSET(0x9BFA6B0)

inline static constexpr unsigned int B5965ABF69BEAE50_AE5DB502541E84C8_TypeDefinitionIndex = 22429;

class B5965ABF69BEAE50_AE5DB502541E84C8 : public ::System::Object
{
public:
	::System::Single E191EE20A318CFF9; // 0x10
	::System::Boolean E48742A3A7C99447; // 0x14
	::System::Byte _padding0[0x3];
	::System::Single B8C8D9480ED68F9F; // 0x18
	::F205E1D8E22DFDE7 E95B703FB6C477F8; // 0x1C
	::UnityEngine::Vector2 F51262ECAE0C6AA1; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B5965ABF69BEAE50_AE5DB502541E84C8__CTOR_OFFSET))(this);
	}
};
