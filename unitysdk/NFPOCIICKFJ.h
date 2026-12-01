#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole { class ChessboardTextureSheetTagsData; }
namespace MoleMole { class ChessboardTextureTagConfig; }
namespace System { class String; }

#define NFPOCIICKFJ_CREATEOP_OFFSET UNITYSDK_OFFSET(0x140DA260)
#define NFPOCIICKFJ_DLBDKJIEIIM_OFFSET UNITYSDK_OFFSET(0x140DA4D0)
#define NFPOCIICKFJ_GHJCFLMFFAJ_OFFSET UNITYSDK_OFFSET(0x140DA3A0)
#define NFPOCIICKFJ_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x140DA590)
#define NFPOCIICKFJ_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x140DA1C0)
#define NFPOCIICKFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x140DA130)

inline static constexpr unsigned int NFPOCIICKFJ_TypeDefinitionIndex = 43498;

class NFPOCIICKFJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFPOCIICKFJ__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + NFPOCIICKFJ_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ChessboardTextureSheetTagsData*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ChessboardTextureSheetTagsData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFPOCIICKFJ_CREATEOP_OFFSET))(this);
	}

	::MoleMole::ChessboardTextureTagConfig* GHJCFLMFFAJ(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::ChessboardTextureTagConfig*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NFPOCIICKFJ_GHJCFLMFFAJ_OFFSET))(this, GJAIDBBKNBF);
	}

	::MoleMole::ChessboardTextureSheetTagsData* DLBDKJIEIIM()
	{
		return ((::MoleMole::ChessboardTextureSheetTagsData*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFPOCIICKFJ_DLBDKJIEIIM_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + NFPOCIICKFJ_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}
};
