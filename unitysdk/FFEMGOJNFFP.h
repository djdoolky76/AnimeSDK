#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace ConfigModuleLib::Runtime { class LoadOp; }
namespace MoleMole { class TimelineDataExtra; }
namespace System { class String; }

#define FFEMGOJNFFP_CIHALALILKH_OFFSET UNITYSDK_OFFSET(0x15725F30)
#define FFEMGOJNFFP_CREATEINDEXOP_OFFSET UNITYSDK_OFFSET(0x157259C0)
#define FFEMGOJNFFP_CREATEITEMLOADOP_OFFSET UNITYSDK_OFFSET(0x15725BC0)
#define FFEMGOJNFFP_FJKDKJGNKPF_OFFSET UNITYSDK_OFFSET(0x15725E60)
#define FFEMGOJNFFP_MIAAOGCJDAE_OFFSET UNITYSDK_OFFSET(0x15725ED0)
#define FFEMGOJNFFP_MLKGPDPHCJN_OFFSET UNITYSDK_OFFSET(0x15725DF0)
#define FFEMGOJNFFP_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x15725D20)
#define FFEMGOJNFFP_NPMLBFJFILB_OFFSET UNITYSDK_OFFSET(0x15725CB0)
#define FFEMGOJNFFP_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x15725920)
#define FFEMGOJNFFP__CTOR_OFFSET UNITYSDK_OFFSET(0x157258E0)

inline static constexpr unsigned int FFEMGOJNFFP_TypeDefinitionIndex = 86912;

class FFEMGOJNFFP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFEMGOJNFFP__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + FFEMGOJNFFP_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateIndexOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFEMGOJNFFP_CREATEINDEXOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateItemLoadOp(::Foundation::AssetPath PNMFOKAHPHG)
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + FFEMGOJNFFP_CREATEITEMLOADOP_OFFSET))(this, PNMFOKAHPHG);
	}

	::System::Boolean NPMLBFJFILB(::MoleMole::TimelineDataExtra* PHHDCIKMJBO)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::TimelineDataExtra*))((::PBYTE)hIl2Cpp + FFEMGOJNFFP_NPMLBFJFILB_OFFSET))(this, PHHDCIKMJBO);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + FFEMGOJNFFP_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Boolean MLKGPDPHCJN(::MoleMole::TimelineDataExtra* PHHDCIKMJBO)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::TimelineDataExtra*))((::PBYTE)hIl2Cpp + FFEMGOJNFFP_MLKGPDPHCJN_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Boolean FJKDKJGNKPF(::MoleMole::TimelineDataExtra* PHHDCIKMJBO)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::TimelineDataExtra*))((::PBYTE)hIl2Cpp + FFEMGOJNFFP_FJKDKJGNKPF_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Boolean MIAAOGCJDAE(::MoleMole::TimelineDataExtra* PHHDCIKMJBO)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::TimelineDataExtra*))((::PBYTE)hIl2Cpp + FFEMGOJNFFP_MIAAOGCJDAE_OFFSET))(this, PHHDCIKMJBO);
	}

	::MoleMole::TimelineDataExtra* CIHALALILKH(::System::String* GEDEKPELOLI)
	{
		return ((::MoleMole::TimelineDataExtra*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FFEMGOJNFFP_CIHALALILKH_OFFSET))(this, GEDEKPELOLI);
	}
};
