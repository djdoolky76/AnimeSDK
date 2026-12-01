#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/MoleMole/Config/RunStateType.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole { class CharacterCommonDatas; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JFGKNOHCCNB_CREATEOP_OFFSET UNITYSDK_OFFSET(0x19C2A9A0)
#define JFGKNOHCCNB_HBICJNALEND_OFFSET UNITYSDK_OFFSET(0x19C2AAD0)
#define JFGKNOHCCNB_KNPCOCCDLDH_OFFSET UNITYSDK_OFFSET(0x19C2B230)
#define JFGKNOHCCNB_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x19C2B430)
#define JFGKNOHCCNB_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x19C2B170)
#define JFGKNOHCCNB_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x19C2A900)
#define JFGKNOHCCNB__CTOR_OFFSET UNITYSDK_OFFSET(0x19C2A870)

inline static constexpr unsigned int JFGKNOHCCNB_TypeDefinitionIndex = 83542;

class JFGKNOHCCNB
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Config::RunStateType>* LIHPIKDIOAF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFGKNOHCCNB__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + JFGKNOHCCNB_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::CharacterCommonDatas*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::CharacterCommonDatas*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JFGKNOHCCNB_CREATEOP_OFFSET))(this);
	}

	::MoleMole::Config::RunStateType HBICJNALEND(::System::Int32 COBHMNHOFND)
	{
		return ((::MoleMole::Config::RunStateType(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JFGKNOHCCNB_HBICJNALEND_OFFSET))(this, COBHMNHOFND);
	}

	::MoleMole::CharacterCommonDatas* OLCNOHFOOAE()
	{
		return ((::MoleMole::CharacterCommonDatas*(*)(::PVOID))((::PBYTE)hIl2Cpp + JFGKNOHCCNB_OLCNOHFOOAE_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + JFGKNOHCCNB_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void KNPCOCCDLDH(::System::Collections::Generic::List_1<::System::String*>* JFLNLLNAODH, ::MoleMole::Config::RunStateType JAJFILDELDK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*, ::MoleMole::Config::RunStateType))((::PBYTE)hIl2Cpp + JFGKNOHCCNB_KNPCOCCDLDH_OFFSET))(this, JFLNLLNAODH, JAJFILDELDK);
	}
};
