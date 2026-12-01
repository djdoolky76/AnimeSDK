#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole { class ComicImgStyle; }
namespace MoleMole { class ComicImgStyleConfig; }
namespace System { class String; }

#define MLKOGIMPMBA_BFKPPJAMBHM_OFFSET UNITYSDK_OFFSET(0x13DEA4C0)
#define MLKOGIMPMBA_CPLDGAKJHEF_OFFSET UNITYSDK_OFFSET(0x13DEA580)
#define MLKOGIMPMBA_CREATEOP_OFFSET UNITYSDK_OFFSET(0x13DEA250)
#define MLKOGIMPMBA_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x13DEA9F0)
#define MLKOGIMPMBA_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x13DEA1B0)
#define MLKOGIMPMBA__CTOR_OFFSET UNITYSDK_OFFSET(0x13DEA120)

inline static constexpr unsigned int MLKOGIMPMBA_TypeDefinitionIndex = 77155;

class MLKOGIMPMBA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLKOGIMPMBA__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + MLKOGIMPMBA_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ComicImgStyleConfig*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ComicImgStyleConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLKOGIMPMBA_CREATEOP_OFFSET))(this);
	}

	::MoleMole::ComicImgStyleConfig* BFKPPJAMBHM()
	{
		return ((::MoleMole::ComicImgStyleConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLKOGIMPMBA_BFKPPJAMBHM_OFFSET))(this);
	}

	::MoleMole::ComicImgStyle* CPLDGAKJHEF(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::ComicImgStyle*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MLKOGIMPMBA_CPLDGAKJHEF_OFFSET))(this, GJAIDBBKNBF);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + MLKOGIMPMBA_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}
};
