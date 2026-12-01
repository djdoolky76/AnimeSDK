#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/Config/DisplayCase/DisplayColliderCfgData.h"
#include "unitysdk/MoleMole/Config/DisplayCase/DisplayColliderCfgData_PanelSettle.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define JLHLFBPGJEG_KCDMGECKDKM_ADJNBDAGGKF_OFFSET UNITYSDK_OFFSET(0x18F18FB0)
#define JLHLFBPGJEG_KCDMGECKDKM_CKMDCHELCOE_OFFSET UNITYSDK_OFFSET(0x18F18F30)
#define JLHLFBPGJEG_KCDMGECKDKM__CTOR_OFFSET UNITYSDK_OFFSET(0x18F18F20)

inline static constexpr unsigned int JLHLFBPGJEG_KCDMGECKDKM_TypeDefinitionIndex = 51748;

class JLHLFBPGJEG_KCDMGECKDKM : public ::System::Object
{
public:
	::System::Func_2<::System::Object*, ::System::Boolean>* DKNPACKFMGM; // 0x10
	::System::Int32 LODGKPNOLLI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLHLFBPGJEG_KCDMGECKDKM__CTOR_OFFSET))(this);
	}

	::System::Boolean CKMDCHELCOE(::MoleMole::Config::DisplayCase::DisplayColliderCfgData FNAFPLLBPPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::DisplayCase::DisplayColliderCfgData))((::PBYTE)hIl2Cpp + JLHLFBPGJEG_KCDMGECKDKM_CKMDCHELCOE_OFFSET))(this, FNAFPLLBPPB);
	}

	::System::Boolean ADJNBDAGGKF(::MoleMole::Config::DisplayCase::DisplayColliderCfgData_PanelSettle GOPGFMPGLAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::DisplayCase::DisplayColliderCfgData_PanelSettle))((::PBYTE)hIl2Cpp + JLHLFBPGJEG_KCDMGECKDKM_ADJNBDAGGKF_OFFSET))(this, GOPGFMPGLAA);
	}
};
