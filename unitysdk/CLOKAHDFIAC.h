#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"
#include "unitysdk/MoleMole/Config/CameraDitherLayerData.h"
#include "unitysdk/MoleMole/Config/CharacterFadeDitheringDataV2.h"
#include "unitysdk/MoleMole/Config/LocalAvatarElevationRatioDitheringData.h"
#include "unitysdk/MoleMole/Config/SceneObjDitherData.h"
#include "unitysdk/MoleMole/Config/SpecialGameplayPara.h"
#include "unitysdk/MoleMole/CharacterCameraDitheringData.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class CommonDitherConfigs; }
namespace System { class String; }
namespace UnityEngine { class AnimationCurve; }

#define CLOKAHDFIAC_AODPOIPIFDL_OFFSET UNITYSDK_OFFSET(0x1298F240)
#define CLOKAHDFIAC_CREATEOP_OFFSET UNITYSDK_OFFSET(0x1298E950)
#define CLOKAHDFIAC_DAHECAJPGMN_OFFSET UNITYSDK_OFFSET(0x1298F590)
#define CLOKAHDFIAC_GBHODIEIOJO_OFFSET UNITYSDK_OFFSET(0x12990610)
#define CLOKAHDFIAC_GMPLHPEDALB_OFFSET UNITYSDK_OFFSET(0x12990B60)
#define CLOKAHDFIAC_IGMKLPOCOPC_OFFSET UNITYSDK_OFFSET(0x12990F40)
#define CLOKAHDFIAC_JDPALPMDPPD_OFFSET UNITYSDK_OFFSET(0x1298EE80)
#define CLOKAHDFIAC_MEEAMJCANLB_OFFSET UNITYSDK_OFFSET(0x1298F8B0)
#define CLOKAHDFIAC_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x1298F170)
#define CLOKAHDFIAC_NFBOOPKPJMG_OFFSET UNITYSDK_OFFSET(0x1298FE30)
#define CLOKAHDFIAC_OCBMBGNGIGH_1_OFFSET UNITYSDK_OFFSET(0x12990340)
#define CLOKAHDFIAC_OCBMBGNGIGH_OFFSET UNITYSDK_OFFSET(0x12990140)
#define CLOKAHDFIAC_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x1298EDC0)
#define CLOKAHDFIAC_PBFOFNGIHDF_OFFSET UNITYSDK_OFFSET(0x12990490)
#define CLOKAHDFIAC_PPBPILPGGLO_OFFSET UNITYSDK_OFFSET(0x1298EA80)
#define CLOKAHDFIAC_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x1298E8B0)
#define CLOKAHDFIAC__CTOR_OFFSET UNITYSDK_OFFSET(0x1298E820)

inline static constexpr unsigned int CLOKAHDFIAC_TypeDefinitionIndex = 59686;

class CLOKAHDFIAC
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOKAHDFIAC__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + CLOKAHDFIAC_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::CommonDitherConfigs*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::CommonDitherConfigs*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOKAHDFIAC_CREATEOP_OFFSET))(this);
	}

	::MoleMole::Config::SpecialGameplayPara PPBPILPGGLO()
	{
		return ((::MoleMole::Config::SpecialGameplayPara(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOKAHDFIAC_PPBPILPGGLO_OFFSET))(this);
	}

	::System::Boolean JDPALPMDPPD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOKAHDFIAC_JDPALPMDPPD_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + CLOKAHDFIAC_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Boolean AODPOIPIFDL(::System::String* GJAIDBBKNBF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CLOKAHDFIAC_AODPOIPIFDL_OFFSET))(this, GJAIDBBKNBF);
	}

	::MoleMole::Config::LocalAvatarElevationRatioDitheringData DAHECAJPGMN()
	{
		return ((::MoleMole::Config::LocalAvatarElevationRatioDitheringData(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOKAHDFIAC_DAHECAJPGMN_OFFSET))(this);
	}

	::MoleMole::CharacterCameraDitheringData MEEAMJCANLB(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::CharacterCameraDitheringData(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CLOKAHDFIAC_MEEAMJCANLB_OFFSET))(this, GJAIDBBKNBF);
	}

	::System::Single NFBOOPKPJMG()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOKAHDFIAC_NFBOOPKPJMG_OFFSET))(this);
	}

	::System::Boolean OCBMBGNGIGH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOKAHDFIAC_OCBMBGNGIGH_OFFSET))(this);
	}

	::System::Boolean OCBMBGNGIGH_1(::UnityEngine::AnimationCurve*& KGODOGFKCCK)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::AnimationCurve*&))((::PBYTE)hIl2Cpp + CLOKAHDFIAC_OCBMBGNGIGH_1_OFFSET))(this, KGODOGFKCCK);
	}

	::MoleMole::Config::CommonDitherConfigs* OLCNOHFOOAE()
	{
		return ((::MoleMole::Config::CommonDitherConfigs*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOKAHDFIAC_OLCNOHFOOAE_OFFSET))(this);
	}

	::Il2CppArray<::System::String*>* PBFOFNGIHDF()
	{
		return ((::Il2CppArray<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOKAHDFIAC_PBFOFNGIHDF_OFFSET))(this);
	}

	::MoleMole::Config::CameraDitherLayerData GBHODIEIOJO(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::Config::CameraDitherLayerData(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CLOKAHDFIAC_GBHODIEIOJO_OFFSET))(this, GJAIDBBKNBF);
	}

	::System::Boolean GMPLHPEDALB(::System::String* GJAIDBBKNBF, ::MoleMole::Config::CharacterFadeDitheringDataV2& PHHDCIKMJBO)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::MoleMole::Config::CharacterFadeDitheringDataV2&))((::PBYTE)hIl2Cpp + CLOKAHDFIAC_GMPLHPEDALB_OFFSET))(this, GJAIDBBKNBF, PHHDCIKMJBO);
	}

	::MoleMole::Config::SceneObjDitherData IGMKLPOCOPC()
	{
		return ((::MoleMole::Config::SceneObjDitherData(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOKAHDFIAC_IGMKLPOCOPC_OFFSET))(this);
	}
};
