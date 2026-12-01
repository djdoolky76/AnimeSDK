#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole { class ConfigTimelineDataExtraTargetEnumMap; }
namespace System { class String; }

#define OOHKHLIEEPN_CREATEOP_OFFSET UNITYSDK_OFFSET(0x15379EE0)
#define OOHKHLIEEPN_INACJEPMLDB_OFFSET UNITYSDK_OFFSET(0x1537A010)
#define OOHKHLIEEPN_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x1537A2A0)
#define OOHKHLIEEPN_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x1537A370)
#define OOHKHLIEEPN_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x15379E40)
#define OOHKHLIEEPN__CTOR_OFFSET UNITYSDK_OFFSET(0x15379DB0)

inline static constexpr unsigned int OOHKHLIEEPN_TypeDefinitionIndex = 45860;

class OOHKHLIEEPN
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOHKHLIEEPN__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + OOHKHLIEEPN_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigTimelineDataExtraTargetEnumMap*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigTimelineDataExtraTargetEnumMap*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OOHKHLIEEPN_CREATEOP_OFFSET))(this);
	}

	::System::String* INACJEPMLDB(::System::String* NNMIICLMKHA)
	{
		return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + OOHKHLIEEPN_INACJEPMLDB_OFFSET))(this, NNMIICLMKHA);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + OOHKHLIEEPN_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::ConfigTimelineDataExtraTargetEnumMap* OLCNOHFOOAE()
	{
		return ((::MoleMole::ConfigTimelineDataExtraTargetEnumMap*(*)(::PVOID))((::PBYTE)hIl2Cpp + OOHKHLIEEPN_OLCNOHFOOAE_OFFSET))(this);
	}
};
