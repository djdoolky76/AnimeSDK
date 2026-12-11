#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseModule.h"
#include "unitysdk/miHoYo/HYG/WatcherKey.h"

namespace HYGProtoTool { template <typename T1, typename T2> class ProtoDict_2; }
namespace Proto { class SyncPerformanceWatcherDataNotify; }
namespace Proto { class UpdatePerformanceWatcherNotify; }
namespace Proto { class Variant; }
namespace System { class Action; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { class IConfigVar; }

#define EA228B04DCBF222E_AC522BB6355E635D_OFFSET UNITYSDK_OFFSET(0x889F030)
#define EA228B04DCBF222E_B3F5649F905807A0_OFFSET UNITYSDK_OFFSET(0x889F900)
#define EA228B04DCBF222E_B4A4B68474EADA82_OFFSET UNITYSDK_OFFSET(0x889E650)
#define EA228B04DCBF222E_B73CF2B472B21BF7_OFFSET UNITYSDK_OFFSET(0x889F100)
#define EA228B04DCBF222E_BD467A6E78EBD178_OFFSET UNITYSDK_OFFSET(0x889F1E0)
#define EA228B04DCBF222E_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0x889E8C0)
#define EA228B04DCBF222E_E174CFD1411E0310_OFFSET UNITYSDK_OFFSET(0x889E640)
#define EA228B04DCBF222E_E2A9EA5B7F60AB7F_OFFSET UNITYSDK_OFFSET(0x889F580)
#define EA228B04DCBF222E_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0x889EF80)
#define EA228B04DCBF222E_EDA017D5DD9D9228_OFFSET UNITYSDK_OFFSET(0x889EC80)
#define EA228B04DCBF222E_EDAF5130BA594F86_OFFSET UNITYSDK_OFFSET(0x889E9E0)
#define EA228B04DCBF222E_F1BF293C76F3BFEE_OFFSET UNITYSDK_OFFSET(0x889F910)
#define EA228B04DCBF222E__CTOR_OFFSET UNITYSDK_OFFSET(0x889F9B0)

inline static constexpr unsigned int EA228B04DCBF222E_TypeDefinitionIndex = 19513;

class EA228B04DCBF222E : public ::miHoYo::HYG::BaseModule
{
public:
	::HYGProtoTool::ProtoDict_2<::System::UInt64, ::Proto::Variant*>* B30245DFCE61F2D3; // 0x10
	::HYGProtoTool::ProtoDict_2<::System::UInt64, ::Proto::Variant*>* E5246BB2E7560DC1; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EA228B04DCBF222E__CTOR_OFFSET))(this);
	}

	::System::Void E174CFD1411E0310()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EA228B04DCBF222E_E174CFD1411E0310_OFFSET))(this);
	}

	::System::Void B4A4B68474EADA82()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EA228B04DCBF222E_B4A4B68474EADA82_OFFSET))(this);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EA228B04DCBF222E_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::Boolean EDA017D5DD9D9228(::System::UInt64 A4976DFCF4542F84, ::Proto::Variant*& E195662459BB85EA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::Proto::Variant*&))((::PBYTE)hIl2Cpp + EA228B04DCBF222E_EDA017D5DD9D9228_OFFSET))(this, A4976DFCF4542F84, E195662459BB85EA);
	}

	::System::Void E84542482F940AEF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EA228B04DCBF222E_E84542482F940AEF_OFFSET))(this);
	}

	::System::Void AC522BB6355E635D(::Proto::SyncPerformanceWatcherDataNotify* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::SyncPerformanceWatcherDataNotify*))((::PBYTE)hIl2Cpp + EA228B04DCBF222E_AC522BB6355E635D_OFFSET))(this, AB86B43DFE29D347);
	}

	::System::Void EDAF5130BA594F86()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EA228B04DCBF222E_EDAF5130BA594F86_OFFSET))(this);
	}

	::System::Void B73CF2B472B21BF7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EA228B04DCBF222E_B73CF2B472B21BF7_OFFSET))(this);
	}

	::System::Void BD467A6E78EBD178(::miHoYo::HYG::WatcherKey A4976DFCF4542F84, ::miHoYo::HYG::DataSharing::IConfigVar* B95995A7D857E70E, ::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C, ::System::Action* B43ACA30C7AD4716, ::System::Action* A55775029F4A538B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::WatcherKey, ::miHoYo::HYG::DataSharing::IConfigVar*, ::miHoYo::HYG::DataSharing::ConfigVarContext*, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + EA228B04DCBF222E_BD467A6E78EBD178_OFFSET))(this, A4976DFCF4542F84, B95995A7D857E70E, EFF8DE3240CAF48C, B43ACA30C7AD4716, A55775029F4A538B);
	}

	::System::Void E2A9EA5B7F60AB7F(::Proto::UpdatePerformanceWatcherNotify* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::UpdatePerformanceWatcherNotify*))((::PBYTE)hIl2Cpp + EA228B04DCBF222E_E2A9EA5B7F60AB7F_OFFSET))(this, AB86B43DFE29D347);
	}

	::System::Void B3F5649F905807A0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EA228B04DCBF222E_B3F5649F905807A0_OFFSET))(this);
	}

	::System::Void F1BF293C76F3BFEE(::System::Int32 A36DA081A8D8D37C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EA228B04DCBF222E_F1BF293C76F3BFEE_OFFSET))(this, A36DA081A8D8D37C);
	}
};
