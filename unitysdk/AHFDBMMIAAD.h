#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class TagLibraryConfig; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AHFDBMMIAAD_AEJMAHNGCEK_OFFSET UNITYSDK_OFFSET(0x13A85360)
#define AHFDBMMIAAD_CREATEOP_OFFSET UNITYSDK_OFFSET(0x13A84F90)
#define AHFDBMMIAAD_IINJGHBEKHE_OFFSET UNITYSDK_OFFSET(0x13A852A0)
#define AHFDBMMIAAD_MNLNLMGNEGL_OFFSET UNITYSDK_OFFSET(0x13A856F0)
#define AHFDBMMIAAD_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x13A851D0)
#define AHFDBMMIAAD_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x13A84EF0)
#define AHFDBMMIAAD__CTOR_OFFSET UNITYSDK_OFFSET(0x13A84E60)

inline static constexpr unsigned int AHFDBMMIAAD_TypeDefinitionIndex = 89052;

class AHFDBMMIAAD
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHFDBMMIAAD__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + AHFDBMMIAAD_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::TagLibraryConfig*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::TagLibraryConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHFDBMMIAAD_CREATEOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + AHFDBMMIAAD_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::Config::TagLibraryConfig* IINJGHBEKHE()
	{
		return ((::MoleMole::Config::TagLibraryConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHFDBMMIAAD_IINJGHBEKHE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::String*>* AEJMAHNGCEK(::System::String* LGKDABNIGNK)
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AHFDBMMIAAD_AEJMAHNGCEK_OFFSET))(this, LGKDABNIGNK);
	}

	::System::Collections::Generic::List_1<::System::String*>* MNLNLMGNEGL(::System::String* LGKDABNIGNK)
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AHFDBMMIAAD_MNLNLMGNEGL_OFFSET))(this, LGKDABNIGNK);
	}
};
