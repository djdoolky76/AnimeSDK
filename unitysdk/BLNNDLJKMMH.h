#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/MoleMole/Config/EntitySkillType.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class SkillTypeToAttackTagsConfig; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BLNNDLJKMMH_CREATEOP_OFFSET UNITYSDK_OFFSET(0x177B33A0)
#define BLNNDLJKMMH_DLKFMLNPJNJ_OFFSET UNITYSDK_OFFSET(0x177B36A0)
#define BLNNDLJKMMH_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x177B3A10)
#define BLNNDLJKMMH_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x177B35E0)
#define BLNNDLJKMMH_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x177B3300)
#define BLNNDLJKMMH__CTOR_OFFSET UNITYSDK_OFFSET(0x177B3270)

inline static constexpr unsigned int BLNNDLJKMMH_TypeDefinitionIndex = 72357;

class BLNNDLJKMMH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLNNDLJKMMH__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + BLNNDLJKMMH_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::SkillTypeToAttackTagsConfig*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::SkillTypeToAttackTagsConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BLNNDLJKMMH_CREATEOP_OFFSET))(this);
	}

	::MoleMole::Config::SkillTypeToAttackTagsConfig* OLCNOHFOOAE()
	{
		return ((::MoleMole::Config::SkillTypeToAttackTagsConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + BLNNDLJKMMH_OLCNOHFOOAE_OFFSET))(this);
	}

	::System::Boolean DLKFMLNPJNJ(::System::Collections::Generic::List_1<::System::String*>* JIABBLMPECO, ::MoleMole::Config::EntitySkillType& AJCMKGELHAN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*, ::MoleMole::Config::EntitySkillType&))((::PBYTE)hIl2Cpp + BLNNDLJKMMH_DLKFMLNPJNJ_OFFSET))(this, JIABBLMPECO, AJCMKGELHAN);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + BLNNDLJKMMH_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}
};
