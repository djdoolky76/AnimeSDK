#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"
#include "unitysdk/MoleMole/ConfigUIAvatarShowData_RuntimeMainPage3DInfo.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole { class ConfigUIMainPageSkinShow; }
namespace MoleMole { class MainPageItemShowSetting; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IMNENDPLMCB_CREATEOP_OFFSET UNITYSDK_OFFSET(0x1623CC60)
#define IMNENDPLMCB_FBGNFLFELCF_OFFSET UNITYSDK_OFFSET(0x1623D5F0)
#define IMNENDPLMCB_GFHJFADGNNA_OFFSET UNITYSDK_OFFSET(0x1623D190)
#define IMNENDPLMCB_LLOEPABLJFO_OFFSET UNITYSDK_OFFSET(0x1623D7A0)
#define IMNENDPLMCB_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x1623D950)
#define IMNENDPLMCB_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x1623CBC0)
#define IMNENDPLMCB__CTOR_OFFSET UNITYSDK_OFFSET(0x1623CB30)

inline static constexpr unsigned int IMNENDPLMCB_TypeDefinitionIndex = 43103;

class IMNENDPLMCB
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* OMENHALBOEL; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::MainPageItemShowSetting*>* LDADDEEBIEO; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMNENDPLMCB__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + IMNENDPLMCB_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigUIMainPageSkinShow*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigUIMainPageSkinShow*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMNENDPLMCB_CREATEOP_OFFSET))(this);
	}

	::System::Void GFHJFADGNNA(::MoleMole::ConfigUIMainPageSkinShow* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigUIMainPageSkinShow*))((::PBYTE)hIl2Cpp + IMNENDPLMCB_GFHJFADGNNA_OFFSET))(this, HBJOMBHDEDL);
	}

	::System::Boolean FBGNFLFELCF(::System::Int32 HOGEAOCHEMN, ::MoleMole::ConfigUIAvatarShowData_RuntimeMainPage3DInfo& FCHGCOHPANN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MoleMole::ConfigUIAvatarShowData_RuntimeMainPage3DInfo&))((::PBYTE)hIl2Cpp + IMNENDPLMCB_FBGNFLFELCF_OFFSET))(this, HOGEAOCHEMN, FCHGCOHPANN);
	}

	::System::Boolean LLOEPABLJFO(::System::Int32 HOGEAOCHEMN, ::MoleMole::MainPageItemShowSetting*& PBKOCLEGJBA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MoleMole::MainPageItemShowSetting*&))((::PBYTE)hIl2Cpp + IMNENDPLMCB_LLOEPABLJFO_OFFSET))(this, HOGEAOCHEMN, PBKOCLEGJBA);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + IMNENDPLMCB_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}
};
