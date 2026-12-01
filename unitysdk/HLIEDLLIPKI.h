#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigTargetValue; }
namespace MoleMole::Config { class ConfigTargetValues; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HLIEDLLIPKI_BCDNCPCJHGA_OFFSET UNITYSDK_OFFSET(0x173EFF10)
#define HLIEDLLIPKI_CREATEOP_OFFSET UNITYSDK_OFFSET(0x173EFAF0)
#define HLIEDLLIPKI_HIAEOAGKIEI_OFFSET UNITYSDK_OFFSET(0x173EFFD0)
#define HLIEDLLIPKI_JGBHEIIJCMA_OFFSET UNITYSDK_OFFSET(0x173F0490)
#define HLIEDLLIPKI_KEKAIOIPFHC_OFFSET UNITYSDK_OFFSET(0x173EFC20)
#define HLIEDLLIPKI_LAEEOMPNEGF_OFFSET UNITYSDK_OFFSET(0x173EFED0)
#define HLIEDLLIPKI_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x173F04E0)
#define HLIEDLLIPKI_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x173EFA50)
#define HLIEDLLIPKI__CTOR_OFFSET UNITYSDK_OFFSET(0x173EF9C0)

inline static constexpr unsigned int HLIEDLLIPKI_TypeDefinitionIndex = 40381;

class HLIEDLLIPKI
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLIEDLLIPKI__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + HLIEDLLIPKI_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigTargetValues*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigTargetValues*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLIEDLLIPKI_CREATEOP_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::String*>* KEKAIOIPFHC()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLIEDLLIPKI_KEKAIOIPFHC_OFFSET))(this);
	}

	::System::Int32 LAEEOMPNEGF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HLIEDLLIPKI_LAEEOMPNEGF_OFFSET))(this);
	}

	::MoleMole::Config::ConfigTargetValues* BCDNCPCJHGA()
	{
		return ((::MoleMole::Config::ConfigTargetValues*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLIEDLLIPKI_BCDNCPCJHGA_OFFSET))(this);
	}

	::MoleMole::Config::ConfigTargetValue* HIAEOAGKIEI(::System::String* GDNBCIDDGGF)
	{
		return ((::MoleMole::Config::ConfigTargetValue*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HLIEDLLIPKI_HIAEOAGKIEI_OFFSET))(this, GDNBCIDDGGF);
	}

	::System::Single JGBHEIIJCMA()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HLIEDLLIPKI_JGBHEIIJCMA_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + HLIEDLLIPKI_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}
};
