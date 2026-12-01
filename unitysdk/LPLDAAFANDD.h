#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace ConfigModuleLib::Runtime { class PreloadOp; }
namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole { class HollowEntityConfig; }

#define LPLDAAFANDD_CREATEITEMLOADOP_OFFSET UNITYSDK_OFFSET(0x16917E20)
#define LPLDAAFANDD_EIEEFHPOKKE_OFFSET UNITYSDK_OFFSET(0x16918150)
#define LPLDAAFANDD_EKCALHIBGEC_OFFSET UNITYSDK_OFFSET(0x169184E0)
#define LPLDAAFANDD_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x169186C0)
#define LPLDAAFANDD_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x16917F90)
#define LPLDAAFANDD_RESOLVEASSETPATH_OFFSET UNITYSDK_OFFSET(0x16917C70)
#define LPLDAAFANDD__CTOR_OFFSET UNITYSDK_OFFSET(0x16917C30)

inline static constexpr unsigned int LPLDAAFANDD_TypeDefinitionIndex = 40676;

class LPLDAAFANDD
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPLDAAFANDD__CTOR_OFFSET))(this);
	}

	::Foundation::AssetPath ResolveAssetPath(::System::UInt32 GJAIDBBKNBF)
	{
		return ((::Foundation::AssetPath(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + LPLDAAFANDD_RESOLVEASSETPATH_OFFSET))(this, GJAIDBBKNBF);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::HollowEntityConfig*>* CreateItemLoadOp(::Foundation::AssetPath PNMFOKAHPHG)
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::HollowEntityConfig*>*(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + LPLDAAFANDD_CREATEITEMLOADOP_OFFSET))(this, PNMFOKAHPHG);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + LPLDAAFANDD_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::System::Boolean EIEEFHPOKKE(::ConfigModuleLib::Runtime::PreloadOp* MDIDIAOPKEI)
	{
		return ((::System::Boolean(*)(::PVOID, ::ConfigModuleLib::Runtime::PreloadOp*))((::PBYTE)hIl2Cpp + LPLDAAFANDD_EIEEFHPOKKE_OFFSET))(this, MDIDIAOPKEI);
	}

	::MoleMole::HollowEntityConfig* EKCALHIBGEC(::System::UInt32 JNLKHNMEPEO)
	{
		return ((::MoleMole::HollowEntityConfig*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + LPLDAAFANDD_EKCALHIBGEC_OFFSET))(this, JNLKHNMEPEO);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + LPLDAAFANDD_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}
};
