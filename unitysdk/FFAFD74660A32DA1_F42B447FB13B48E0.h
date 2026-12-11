#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNewBlueprintCfg.h"

namespace System { class String; }

#define FFAFD74660A32DA1_F42B447FB13B48E0_B54B46DC468C79C7_OFFSET UNITYSDK_OFFSET(0xB128630)
#define FFAFD74660A32DA1_F42B447FB13B48E0__CTOR_OFFSET UNITYSDK_OFFSET(0xB128620)

inline static constexpr unsigned int FFAFD74660A32DA1_F42B447FB13B48E0_TypeDefinitionIndex = 6410;

class FFAFD74660A32DA1_F42B447FB13B48E0 : public ::System::Object
{
public:
	::miHoYo::HYG::ExcelData::BNewBlueprintCfg A9FF222B598023D1; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_F42B447FB13B48E0__CTOR_OFFSET))(this);
	}

	::System::String* B54B46DC468C79C7()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_F42B447FB13B48E0_B54B46DC468C79C7_OFFSET))(this);
	}
};
