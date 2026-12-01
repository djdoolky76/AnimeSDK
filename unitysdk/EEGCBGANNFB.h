#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole { class CinemaSingleBeatMapConfig; }
namespace MoleMole { class CinemaSingleBeatMapConfig_BeatMap; }
namespace System { class String; }

#define EEGCBGANNFB_CREATEOP_OFFSET UNITYSDK_OFFSET(0x14678050)
#define EEGCBGANNFB_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x14678700)
#define EEGCBGANNFB_OHCEPGBNDJD_OFFSET UNITYSDK_OFFSET(0x146782C0)
#define EEGCBGANNFB_OOIDILHAKKG_OFFSET UNITYSDK_OFFSET(0x14678530)
#define EEGCBGANNFB_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x14677FB0)
#define EEGCBGANNFB__CTOR_OFFSET UNITYSDK_OFFSET(0x14677F20)

inline static constexpr unsigned int EEGCBGANNFB_TypeDefinitionIndex = 74554;

class EEGCBGANNFB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEGCBGANNFB__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + EEGCBGANNFB_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::CinemaSingleBeatMapConfig*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::CinemaSingleBeatMapConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EEGCBGANNFB_CREATEOP_OFFSET))(this);
	}

	::System::Int32 OHCEPGBNDJD(::System::String* NEMKIJAJPDC)
	{
		return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + EEGCBGANNFB_OHCEPGBNDJD_OFFSET))(this, NEMKIJAJPDC);
	}

	::MoleMole::CinemaSingleBeatMapConfig_BeatMap* OOIDILHAKKG(::System::String* NEMKIJAJPDC)
	{
		return ((::MoleMole::CinemaSingleBeatMapConfig_BeatMap*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + EEGCBGANNFB_OOIDILHAKKG_OFFSET))(this, NEMKIJAJPDC);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + EEGCBGANNFB_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}
};
