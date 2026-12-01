#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"
#include "unitysdk/Foundation/AssetPath.h"

class BIEPOMLDLMF;
namespace ConfigModuleLib::Runtime { class LoadOp; }
namespace MoleMole::Config { class ConfigTriggerCaches; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JKNKOBJENPJ_CREATEINDEXOP_OFFSET UNITYSDK_OFFSET(0x1791FF90)
#define JKNKOBJENPJ_CREATEITEMLOADOP_OFFSET UNITYSDK_OFFSET(0x179200F0)
#define JKNKOBJENPJ_HNCHOJEBMCA_OFFSET UNITYSDK_OFFSET(0x179202B0)
#define JKNKOBJENPJ_JFMENDBKGJA_OFFSET UNITYSDK_OFFSET(0x179204E0)
#define JKNKOBJENPJ_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x179201E0)
#define JKNKOBJENPJ_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x1791FEF0)
#define JKNKOBJENPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1791FEB0)

inline static constexpr unsigned int JKNKOBJENPJ_TypeDefinitionIndex = 80588;

class JKNKOBJENPJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKNKOBJENPJ__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + JKNKOBJENPJ_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateIndexOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKNKOBJENPJ_CREATEINDEXOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateItemLoadOp(::Foundation::AssetPath PNMFOKAHPHG)
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + JKNKOBJENPJ_CREATEITEMLOADOP_OFFSET))(this, PNMFOKAHPHG);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + JKNKOBJENPJ_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void HNCHOJEBMCA(::MoleMole::Config::ConfigTriggerCaches* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigTriggerCaches*))((::PBYTE)hIl2Cpp + JKNKOBJENPJ_HNCHOJEBMCA_OFFSET))(this, HBJOMBHDEDL);
	}

	::System::Void JFMENDBKGJA(::System::Collections::Generic::List_1<::System::String*>* BGHCOMNMCAB, ::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::BIEPOMLDLMF*>*>*& FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*, ::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::BIEPOMLDLMF*>*>*&))((::PBYTE)hIl2Cpp + JKNKOBJENPJ_JFMENDBKGJA_OFFSET))(this, BGHCOMNMCAB, FEJGHKDKIIL);
	}
};
