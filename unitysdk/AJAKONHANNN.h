#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole { class ConfigNpcPrototype; }
namespace MoleMole::Battle { class Entity; }

#define AJAKONHANNN_CREATEOP_OFFSET UNITYSDK_OFFSET(0x1381D210)
#define AJAKONHANNN_LOAEFEHFCCC_OFFSET UNITYSDK_OFFSET(0x1381D510)
#define AJAKONHANNN_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x1381D860)
#define AJAKONHANNN_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x1381D450)
#define AJAKONHANNN_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x1381D170)
#define AJAKONHANNN__CTOR_OFFSET UNITYSDK_OFFSET(0x1381D0E0)

inline static constexpr unsigned int AJAKONHANNN_TypeDefinitionIndex = 95543;

class AJAKONHANNN
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJAKONHANNN__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + AJAKONHANNN_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigNpcPrototype*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigNpcPrototype*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AJAKONHANNN_CREATEOP_OFFSET))(this);
	}

	::MoleMole::ConfigNpcPrototype* OLCNOHFOOAE()
	{
		return ((::MoleMole::ConfigNpcPrototype*(*)(::PVOID))((::PBYTE)hIl2Cpp + AJAKONHANNN_OLCNOHFOOAE_OFFSET))(this);
	}

	::System::Void LOAEFEHFCCC(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Int32 GJAIDBBKNBF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Int32))((::PBYTE)hIl2Cpp + AJAKONHANNN_LOAEFEHFCCC_OFFSET))(this, GKLLGGAELNG, GJAIDBBKNBF);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + AJAKONHANNN_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}
};
