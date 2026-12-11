#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/WatcherKey.h"

class EA228B04DCBF222E;
namespace Proto { class UpdatePerformanceWatcherRsp; }
namespace Proto { class Variant; }
namespace System { class Action; }

#define EA228B04DCBF222E_A5681B29A4FBEA9A_B7ACC524F8915469_OFFSET UNITYSDK_OFFSET(0x889FAE0)
#define EA228B04DCBF222E_A5681B29A4FBEA9A__CTOR_OFFSET UNITYSDK_OFFSET(0x889F570)

inline static constexpr unsigned int EA228B04DCBF222E_A5681B29A4FBEA9A_TypeDefinitionIndex = 19512;

class EA228B04DCBF222E_A5681B29A4FBEA9A : public ::System::Object
{
public:
	::Proto::Variant* E195662459BB85EA; // 0x10
	::System::Action* A55775029F4A538B; // 0x18
	::miHoYo::HYG::WatcherKey A4976DFCF4542F84; // 0x20
	::EA228B04DCBF222E* BC616BB28EA26010; // 0x38
	::System::Action* B43ACA30C7AD4716; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EA228B04DCBF222E_A5681B29A4FBEA9A__CTOR_OFFSET))(this);
	}

	::System::Void B7ACC524F8915469(::Proto::UpdatePerformanceWatcherRsp* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::UpdatePerformanceWatcherRsp*))((::PBYTE)hIl2Cpp + EA228B04DCBF222E_A5681B29A4FBEA9A_B7ACC524F8915469_OFFSET))(this, AB86B43DFE29D347);
	}
};
