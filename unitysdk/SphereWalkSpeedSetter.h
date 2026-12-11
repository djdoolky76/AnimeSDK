#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SpeedSetting.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class B3854BE8C352AF35;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define SPHEREWALKSPEEDSETTER_GETSETTINGS_OFFSET UNITYSDK_OFFSET(0xBCDFFE0)
#define SPHEREWALKSPEEDSETTER_SETSPEED_OFFSET UNITYSDK_OFFSET(0xBCDFEC0)
#define SPHEREWALKSPEEDSETTER__CTOR_OFFSET UNITYSDK_OFFSET(0xBCDFEA0)

inline static constexpr unsigned int SphereWalkSpeedSetter_TypeDefinitionIndex = 10523;

class SphereWalkSpeedSetter : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Collections::Generic::List_1<::SpeedSetting>* settings; // 0x20
	::System::Single curSpeed; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPHEREWALKSPEEDSETTER__CTOR_OFFSET))(this);
	}

	::System::Void SetSpeed()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPHEREWALKSPEEDSETTER_SETSPEED_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::B3854BE8C352AF35*>* GetSettings()
	{
		return ((::System::Collections::Generic::List_1<::B3854BE8C352AF35*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPHEREWALKSPEEDSETTER_GETSETTINGS_OFFSET))(this);
	}
};
