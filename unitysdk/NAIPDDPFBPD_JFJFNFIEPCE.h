#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }

#define NAIPDDPFBPD_JFJFNFIEPCE_LDHFOAEPOBN_OFFSET UNITYSDK_OFFSET(0x12E094F0)
#define NAIPDDPFBPD_JFJFNFIEPCE__CTOR_OFFSET UNITYSDK_OFFSET(0x12E094E0)

inline static constexpr unsigned int NAIPDDPFBPD_JFJFNFIEPCE_TypeDefinitionIndex = 87656;

class NAIPDDPFBPD_JFJFNFIEPCE : public ::System::Object
{
public:
	::Cysharp::Threading::Tasks::UniTaskCompletionSource* KBOLAOHHOPB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAIPDDPFBPD_JFJFNFIEPCE__CTOR_OFFSET))(this);
	}

	::System::Void LDHFOAEPOBN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAIPDDPFBPD_JFJFNFIEPCE_LDHFOAEPOBN_OFFSET))(this);
	}
};
