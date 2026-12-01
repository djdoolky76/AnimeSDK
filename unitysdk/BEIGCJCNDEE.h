#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigHollowChessboardInteract; }
namespace MoleMole::Config { class ConfigHollowInteractBase; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BEIGCJCNDEE_CREATEOP_OFFSET UNITYSDK_OFFSET(0x14C7EF90)
#define BEIGCJCNDEE_EHLNICBLAME_OFFSET UNITYSDK_OFFSET(0x14C7F5D0)
#define BEIGCJCNDEE_KDDNONCCEHH_OFFSET UNITYSDK_OFFSET(0x14C7F400)
#define BEIGCJCNDEE_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x14C7F500)
#define BEIGCJCNDEE_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x14C7EEF0)
#define BEIGCJCNDEE__CTOR_OFFSET UNITYSDK_OFFSET(0x14C7EE60)

inline static constexpr unsigned int BEIGCJCNDEE_TypeDefinitionIndex = 76696;

class BEIGCJCNDEE
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEIGCJCNDEE__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + BEIGCJCNDEE_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigHollowChessboardInteract*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigHollowChessboardInteract*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEIGCJCNDEE_CREATEOP_OFFSET))(this);
	}

	::MoleMole::Config::ConfigHollowChessboardInteract* KDDNONCCEHH()
	{
		return ((::MoleMole::Config::ConfigHollowChessboardInteract*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEIGCJCNDEE_KDDNONCCEHH_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + BEIGCJCNDEE_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigHollowInteractBase*>* EHLNICBLAME()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigHollowInteractBase*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEIGCJCNDEE_EHLNICBLAME_OFFSET))(this);
	}
};
