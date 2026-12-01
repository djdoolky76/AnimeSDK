#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigAttachments; }
namespace MoleMole::Config { class ConfigCharacterAttachment; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PEOBNLPJLNI_CREATEOP_OFFSET UNITYSDK_OFFSET(0x1CF18C50)
#define PEOBNLPJLNI_ELNKKMGPDEH_OFFSET UNITYSDK_OFFSET(0x1CF18E50)
#define PEOBNLPJLNI_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x1CF18D80)
#define PEOBNLPJLNI_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x1CF18BB0)
#define PEOBNLPJLNI__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF18B20)

inline static constexpr unsigned int PEOBNLPJLNI_TypeDefinitionIndex = 49619;

class PEOBNLPJLNI
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEOBNLPJLNI__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + PEOBNLPJLNI_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigAttachments*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigAttachments*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEOBNLPJLNI_CREATEOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + PEOBNLPJLNI_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Collections::Generic::List_1<::MoleMole::Config::ConfigCharacterAttachment*>* ELNKKMGPDEH()
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::Config::ConfigCharacterAttachment*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEOBNLPJLNI_ELNKKMGPDEH_OFFSET))(this);
	}
};
