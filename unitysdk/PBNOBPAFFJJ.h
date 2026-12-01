#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole { class DitherConfig; }
namespace MoleMole { class DitherConfigSeparate; }
namespace System { class String; }

#define PBNOBPAFFJJ_CREATEOP_OFFSET UNITYSDK_OFFSET(0x1929BCB0)
#define PBNOBPAFFJJ_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1929BEF0)
#define PBNOBPAFFJJ_MJCMIGKNCDO_OFFSET UNITYSDK_OFFSET(0x1929C0C0)
#define PBNOBPAFFJJ_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x1929BFF0)
#define PBNOBPAFFJJ_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x1929BC10)
#define PBNOBPAFFJJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1929BB80)

inline static constexpr unsigned int PBNOBPAFFJJ_TypeDefinitionIndex = 64763;

class PBNOBPAFFJJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBNOBPAFFJJ__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + PBNOBPAFFJJ_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::DitherConfigSeparate*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::DitherConfigSeparate*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBNOBPAFFJJ_CREATEOP_OFFSET))(this);
	}

	::MoleMole::DitherConfigSeparate* IDKBAMGJFAL()
	{
		return ((::MoleMole::DitherConfigSeparate*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBNOBPAFFJJ_IDKBAMGJFAL_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + PBNOBPAFFJJ_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::DitherConfig* MJCMIGKNCDO(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::DitherConfig*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PBNOBPAFFJJ_MJCMIGKNCDO_OFFSET))(this, GJAIDBBKNBF);
	}
};
