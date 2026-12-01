#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/MoleMole/Vector2Int.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigHollowChessboardLight; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define HEMLDLGHNLM_CREATEOP_OFFSET UNITYSDK_OFFSET(0x188B0490)
#define HEMLDLGHNLM_GLHFIELGMIM_OFFSET UNITYSDK_OFFSET(0x188B0840)
#define HEMLDLGHNLM_JIKPEOHBNNC_OFFSET UNITYSDK_OFFSET(0x188B1150)
#define HEMLDLGHNLM_KHNHDDFHONO_OFFSET UNITYSDK_OFFSET(0x188B0850)
#define HEMLDLGHNLM_LNHJLNGBEHG_OFFSET UNITYSDK_OFFSET(0x188B1050)
#define HEMLDLGHNLM_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x188B0DE0)
#define HEMLDLGHNLM_PGPEOFKFEIJ_OFFSET UNITYSDK_OFFSET(0x188B0EB0)
#define HEMLDLGHNLM_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x188B03F0)
#define HEMLDLGHNLM__CTOR_OFFSET UNITYSDK_OFFSET(0x188B0250)

inline static constexpr unsigned int HEMLDLGHNLM_TypeDefinitionIndex = 78508;

class HEMLDLGHNLM
{
public:
	// static const ::System::Int32 FFKHELGLMED = 0x1F; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::HashSet_1<::System::Int32>*>* HHJFPEOAIGK; // 0x30
	::System::Collections::Generic::Dictionary_2<::MoleMole::Vector2Int, ::System::Int32>* LNAMKKELCIP; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEMLDLGHNLM__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + HEMLDLGHNLM_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigHollowChessboardLight*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigHollowChessboardLight*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HEMLDLGHNLM_CREATEOP_OFFSET))(this);
	}

	::System::Void GLHFIELGMIM(::MoleMole::Config::ConfigHollowChessboardLight* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHollowChessboardLight*))((::PBYTE)hIl2Cpp + HEMLDLGHNLM_GLHFIELGMIM_OFFSET))(this, HBJOMBHDEDL);
	}

	::System::Void KHNHDDFHONO(::MoleMole::Config::ConfigHollowChessboardLight* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHollowChessboardLight*))((::PBYTE)hIl2Cpp + HEMLDLGHNLM_KHNHDDFHONO_OFFSET))(this, HBJOMBHDEDL);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + HEMLDLGHNLM_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Collections::Generic::HashSet_1<::System::Int32>* PGPEOFKFEIJ(::System::Int32 BBDMNCGNJMI)
	{
		return ((::System::Collections::Generic::HashSet_1<::System::Int32>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HEMLDLGHNLM_PGPEOFKFEIJ_OFFSET))(this, BBDMNCGNJMI);
	}

	::MoleMole::Config::ConfigHollowChessboardLight* LNHJLNGBEHG()
	{
		return ((::MoleMole::Config::ConfigHollowChessboardLight*(*)(::PVOID))((::PBYTE)hIl2Cpp + HEMLDLGHNLM_LNHJLNGBEHG_OFFSET))(this);
	}

	::System::Boolean JIKPEOHBNNC(::MoleMole::Vector2Int GJAIDBBKNBF, ::System::Int32& HJOFMOMMPIH)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Vector2Int, ::System::Int32&))((::PBYTE)hIl2Cpp + HEMLDLGHNLM_JIKPEOHBNNC_OFFSET))(this, GJAIDBBKNBF, HJOFMOMMPIH);
	}
};
