#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/MoleMole/Config/MaterialPropertyType.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigMaterialPropertyExclusivity; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define EMAFKNDEOKO_BAGAEFHCNAC_OFFSET UNITYSDK_OFFSET(0x14469A80)
#define EMAFKNDEOKO_CJDOKCCOPNH_OFFSET UNITYSDK_OFFSET(0x1446A2C0)
#define EMAFKNDEOKO_CREATEOP_OFFSET UNITYSDK_OFFSET(0x14469850)
#define EMAFKNDEOKO_DNHFHPEPJBA_OFFSET UNITYSDK_OFFSET(0x14469DF0)
#define EMAFKNDEOKO_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x144699B0)
#define EMAFKNDEOKO_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x1446A890)
#define EMAFKNDEOKO_POOPCDNCCEB_OFFSET UNITYSDK_OFFSET(0x1446A180)
#define EMAFKNDEOKO_PPAMEOBACNH_OFFSET UNITYSDK_OFFSET(0x1446A950)
#define EMAFKNDEOKO_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x144697B0)
#define EMAFKNDEOKO__CTOR_OFFSET UNITYSDK_OFFSET(0x14469690)

inline static constexpr unsigned int EMAFKNDEOKO_TypeDefinitionIndex = 67330;

class EMAFKNDEOKO
{
public:
	::System::Collections::Generic::HashSet_1<::MoleMole::Config::MaterialPropertyType>* KKDJOKLLKIN; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMAFKNDEOKO__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + EMAFKNDEOKO_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigMaterialPropertyExclusivity*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigMaterialPropertyExclusivity*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMAFKNDEOKO_CREATEOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + EMAFKNDEOKO_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void BAGAEFHCNAC(::MoleMole::Config::ConfigMaterialPropertyExclusivity* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigMaterialPropertyExclusivity*))((::PBYTE)hIl2Cpp + EMAFKNDEOKO_BAGAEFHCNAC_OFFSET))(this, HBJOMBHDEDL);
	}

	::System::Boolean DNHFHPEPJBA(::MoleMole::Config::MaterialPropertyType GGJDFIGLJNG, ::MoleMole::Config::MaterialPropertyType KFNDPNJLOIB)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::MaterialPropertyType, ::MoleMole::Config::MaterialPropertyType))((::PBYTE)hIl2Cpp + EMAFKNDEOKO_DNHFHPEPJBA_OFFSET))(this, GGJDFIGLJNG, KFNDPNJLOIB);
	}

	::System::Boolean POOPCDNCCEB(::MoleMole::Config::MaterialPropertyType AFPJKNODCFB)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::MaterialPropertyType))((::PBYTE)hIl2Cpp + EMAFKNDEOKO_POOPCDNCCEB_OFFSET))(this, AFPJKNODCFB);
	}

	::System::Void CJDOKCCOPNH(::MoleMole::Config::MaterialPropertyType AFPJKNODCFB, ::System::Collections::Generic::HashSet_1<::MoleMole::Config::MaterialPropertyType>* FPNKFMLBBOA, ::System::Int32 NKEKHKDPNKD)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::MaterialPropertyType, ::System::Collections::Generic::HashSet_1<::MoleMole::Config::MaterialPropertyType>*, ::System::Int32))((::PBYTE)hIl2Cpp + EMAFKNDEOKO_CJDOKCCOPNH_OFFSET))(this, AFPJKNODCFB, FPNKFMLBBOA, NKEKHKDPNKD);
	}

	::MoleMole::Config::ConfigMaterialPropertyExclusivity* OLCNOHFOOAE()
	{
		return ((::MoleMole::Config::ConfigMaterialPropertyExclusivity*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMAFKNDEOKO_OLCNOHFOOAE_OFFSET))(this);
	}

	::System::Void PPAMEOBACNH(::MoleMole::Config::MaterialPropertyType AFPJKNODCFB, ::System::Collections::Generic::HashSet_1<::MoleMole::Config::MaterialPropertyType>* FPNKFMLBBOA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::MaterialPropertyType, ::System::Collections::Generic::HashSet_1<::MoleMole::Config::MaterialPropertyType>*))((::PBYTE)hIl2Cpp + EMAFKNDEOKO_PPAMEOBACNH_OFFSET))(this, AFPJKNODCFB, FPNKFMLBBOA);
	}
};
