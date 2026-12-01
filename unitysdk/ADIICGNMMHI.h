#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"
#include "unitysdk/MoleMole/ConfigUIAvatarShowData_RuntimeMainPage3DInfo.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole { class ConfigUIMainPageShow; }
namespace MoleMole { class MainPageItemShowSetting; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ADIICGNMMHI_CREATEOP_OFFSET UNITYSDK_OFFSET(0x1CE695F0)
#define ADIICGNMMHI_FBGNFLFELCF_OFFSET UNITYSDK_OFFSET(0x1CE6A060)
#define ADIICGNMMHI_GFHJFADGNNA_OFFSET UNITYSDK_OFFSET(0x1CE69BF0)
#define ADIICGNMMHI_LLOEPABLJFO_OFFSET UNITYSDK_OFFSET(0x1CE6A210)
#define ADIICGNMMHI_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x1CE69B20)
#define ADIICGNMMHI_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x1CE69550)
#define ADIICGNMMHI__CTOR_OFFSET UNITYSDK_OFFSET(0x1CE694C0)

inline static constexpr unsigned int ADIICGNMMHI_TypeDefinitionIndex = 56172;

class ADIICGNMMHI
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* OMENHALBOEL; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::MoleMole::MainPageItemShowSetting*>*>* LDADDEEBIEO; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADIICGNMMHI__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + ADIICGNMMHI_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigUIMainPageShow*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigUIMainPageShow*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADIICGNMMHI_CREATEOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + ADIICGNMMHI_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void GFHJFADGNNA(::MoleMole::ConfigUIMainPageShow* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigUIMainPageShow*))((::PBYTE)hIl2Cpp + ADIICGNMMHI_GFHJFADGNNA_OFFSET))(this, HBJOMBHDEDL);
	}

	::System::Boolean FBGNFLFELCF(::System::Int32 HOGEAOCHEMN, ::MoleMole::ConfigUIAvatarShowData_RuntimeMainPage3DInfo& FCHGCOHPANN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MoleMole::ConfigUIAvatarShowData_RuntimeMainPage3DInfo&))((::PBYTE)hIl2Cpp + ADIICGNMMHI_FBGNFLFELCF_OFFSET))(this, HOGEAOCHEMN, FCHGCOHPANN);
	}

	::System::Boolean LLOEPABLJFO(::System::Int32 HOGEAOCHEMN, ::System::Collections::Generic::IReadOnlyList_1<::MoleMole::MainPageItemShowSetting*>*& KJNPIOMONCA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::IReadOnlyList_1<::MoleMole::MainPageItemShowSetting*>*&))((::PBYTE)hIl2Cpp + ADIICGNMMHI_LLOEPABLJFO_OFFSET))(this, HOGEAOCHEMN, KJNPIOMONCA);
	}
};
