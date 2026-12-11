#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/IKOffsetApplyMode.h"

#define F3713675CEFA28D2_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0x8905CB0)
#define F3713675CEFA28D2__CTOR_OFFSET UNITYSDK_OFFSET(0x8905CA0)

inline static constexpr unsigned int F3713675CEFA28D2_TypeDefinitionIndex = 19711;

class F3713675CEFA28D2 : public ::System::Object
{
public:
	::miHoYo::HYG::DOAnimation::IKOffsetApplyMode B270B11ABA7A1D8F; // 0x10
	::miHoYo::HYG::DOAnimation::IKOffsetApplyMode A5CE77F10282F45B; // 0x14
	::UnityEngine::Vector3 FF87E19640DD54E9; // 0x18
	::UnityEngine::Quaternion A8BBEC9F0CF89E36; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F3713675CEFA28D2__CTOR_OFFSET))(this);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F3713675CEFA28D2_F9F7B2FD87445509_OFFSET))(this);
	}
};
