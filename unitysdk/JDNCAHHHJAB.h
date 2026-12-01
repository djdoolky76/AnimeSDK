#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"
#include "unitysdk/MoleMole/ConfigUIAvatarShowData_RuntimeMainPage3DInfo.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole { class ConfigUIMainPageBuddiesShow; }
namespace MoleMole { class MainPageItemShowSetting; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JDNCAHHHJAB_CREATEOP_OFFSET UNITYSDK_OFFSET(0x163B2EB0)
#define JDNCAHHHJAB_FBGNFLFELCF_OFFSET UNITYSDK_OFFSET(0x163B3920)
#define JDNCAHHHJAB_GFHJFADGNNA_OFFSET UNITYSDK_OFFSET(0x163B34B0)
#define JDNCAHHHJAB_LLOEPABLJFO_OFFSET UNITYSDK_OFFSET(0x163B3AD0)
#define JDNCAHHHJAB_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x163B33E0)
#define JDNCAHHHJAB_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x163B2E10)
#define JDNCAHHHJAB__CTOR_OFFSET UNITYSDK_OFFSET(0x163B2D80)

inline static constexpr unsigned int JDNCAHHHJAB_TypeDefinitionIndex = 70286;

class JDNCAHHHJAB
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* OMENHALBOEL; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::MoleMole::MainPageItemShowSetting*>*>* LDADDEEBIEO; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDNCAHHHJAB__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + JDNCAHHHJAB_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigUIMainPageBuddiesShow*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigUIMainPageBuddiesShow*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDNCAHHHJAB_CREATEOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + JDNCAHHHJAB_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void GFHJFADGNNA(::MoleMole::ConfigUIMainPageBuddiesShow* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigUIMainPageBuddiesShow*))((::PBYTE)hIl2Cpp + JDNCAHHHJAB_GFHJFADGNNA_OFFSET))(this, HBJOMBHDEDL);
	}

	::System::Boolean FBGNFLFELCF(::System::Int32 HOGEAOCHEMN, ::MoleMole::ConfigUIAvatarShowData_RuntimeMainPage3DInfo& FCHGCOHPANN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MoleMole::ConfigUIAvatarShowData_RuntimeMainPage3DInfo&))((::PBYTE)hIl2Cpp + JDNCAHHHJAB_FBGNFLFELCF_OFFSET))(this, HOGEAOCHEMN, FCHGCOHPANN);
	}

	::System::Boolean LLOEPABLJFO(::System::Int32 HOGEAOCHEMN, ::System::Collections::Generic::IReadOnlyList_1<::MoleMole::MainPageItemShowSetting*>*& KJNPIOMONCA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::IReadOnlyList_1<::MoleMole::MainPageItemShowSetting*>*&))((::PBYTE)hIl2Cpp + JDNCAHHHJAB_LLOEPABLJFO_OFFSET))(this, HOGEAOCHEMN, KJNPIOMONCA);
	}
};
