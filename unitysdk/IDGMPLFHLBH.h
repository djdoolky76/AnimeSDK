#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole { class ActivityRhythmClickBeatmapConfig; }
namespace MoleMole { class ActivityRhythmClickBeatmapConfig_BeatMap; }
namespace System { class String; }

#define IDGMPLFHLBH_CREATEOP_OFFSET UNITYSDK_OFFSET(0x1C733CD0)
#define IDGMPLFHLBH_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x1C7341F0)
#define IDGMPLFHLBH_OOIDILHAKKG_OFFSET UNITYSDK_OFFSET(0x1C734320)
#define IDGMPLFHLBH_PABKDKMGFLB_OFFSET UNITYSDK_OFFSET(0x1C7342C0)
#define IDGMPLFHLBH_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x1C733C30)
#define IDGMPLFHLBH__CTOR_OFFSET UNITYSDK_OFFSET(0x1C733BA0)

inline static constexpr unsigned int IDGMPLFHLBH_TypeDefinitionIndex = 86935;

class IDGMPLFHLBH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDGMPLFHLBH__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + IDGMPLFHLBH_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ActivityRhythmClickBeatmapConfig*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ActivityRhythmClickBeatmapConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDGMPLFHLBH_CREATEOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + IDGMPLFHLBH_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Single PABKDKMGFLB(::System::String* NEMKIJAJPDC)
	{
		return ((::System::Single(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + IDGMPLFHLBH_PABKDKMGFLB_OFFSET))(this, NEMKIJAJPDC);
	}

	::MoleMole::ActivityRhythmClickBeatmapConfig_BeatMap* OOIDILHAKKG(::System::String* NEMKIJAJPDC)
	{
		return ((::MoleMole::ActivityRhythmClickBeatmapConfig_BeatMap*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + IDGMPLFHLBH_OOIDILHAKKG_OFFSET))(this, NEMKIJAJPDC);
	}
};
