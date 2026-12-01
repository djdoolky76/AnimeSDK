#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"
#include "unitysdk/MoleMole/DynamicCheckTreeDataEntry.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole { class ConfigDynamicCheckTree; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CLDAKHLLNOI_CREATEOP_OFFSET UNITYSDK_OFFSET(0x191C3B70)
#define CLDAKHLLNOI_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x191C3C90)
#define CLDAKHLLNOI_PMDEDGLCMIG_OFFSET UNITYSDK_OFFSET(0x191C41E0)
#define CLDAKHLLNOI_PNIPACBKADC_OFFSET UNITYSDK_OFFSET(0x191C3D60)
#define CLDAKHLLNOI_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x191C3AD0)
#define CLDAKHLLNOI__CTOR_OFFSET UNITYSDK_OFFSET(0x191C3A40)

inline static constexpr unsigned int CLDAKHLLNOI_TypeDefinitionIndex = 59365;

class CLDAKHLLNOI
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLDAKHLLNOI__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + CLDAKHLLNOI_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::DynamicCheckTreeDataEntry>*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::DynamicCheckTreeDataEntry>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLDAKHLLNOI_CREATEOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + CLDAKHLLNOI_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::DynamicCheckTreeDataEntry>* PNIPACBKADC(::System::Int32 AKKCCKFGANI, ::System::Collections::Generic::List_1<::MoleMole::ConfigDynamicCheckTree*>* DFDJBGLKHEF)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::DynamicCheckTreeDataEntry>*(*)(::System::Int32, ::System::Collections::Generic::List_1<::MoleMole::ConfigDynamicCheckTree*>*))((::PBYTE)hIl2Cpp + CLDAKHLLNOI_PNIPACBKADC_OFFSET))(AKKCCKFGANI, DFDJBGLKHEF);
	}

	::System::Boolean PMDEDGLCMIG(::System::Int32 JJEAPGJFNDF, ::MoleMole::DynamicCheckTreeDataEntry& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MoleMole::DynamicCheckTreeDataEntry&))((::PBYTE)hIl2Cpp + CLDAKHLLNOI_PMDEDGLCMIG_OFFSET))(this, JJEAPGJFNDF, HNKPIJBBEMN);
	}
};
