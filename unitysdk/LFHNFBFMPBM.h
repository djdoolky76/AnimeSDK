#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigAttackDistanceAttenuation; }
namespace System { class String; }
namespace UnityEngine { class AnimationCurve; }

#define LFHNFBFMPBM_CREATEOP_OFFSET UNITYSDK_OFFSET(0x1A719AF0)
#define LFHNFBFMPBM_DHIOJNMNJCG_OFFSET UNITYSDK_OFFSET(0x1A719D80)
#define LFHNFBFMPBM_KLALFJEHNAJ_OFFSET UNITYSDK_OFFSET(0x1A71A170)
#define LFHNFBFMPBM_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x1A71A400)
#define LFHNFBFMPBM_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x1A719A50)
#define LFHNFBFMPBM__CTOR_OFFSET UNITYSDK_OFFSET(0x1A7199C0)

inline static constexpr unsigned int LFHNFBFMPBM_TypeDefinitionIndex = 52521;

class LFHNFBFMPBM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFHNFBFMPBM__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + LFHNFBFMPBM_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigAttackDistanceAttenuation*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigAttackDistanceAttenuation*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFHNFBFMPBM_CREATEOP_OFFSET))(this);
	}

	::System::Single DHIOJNMNJCG(::System::String* BPBGJFOGEGN, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::MoleMole::Battle::Entity* CJAHLONALDK)
	{
		return ((::System::Single(*)(::PVOID, ::System::String*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LFHNFBFMPBM_DHIOJNMNJCG_OFFSET))(this, BPBGJFOGEGN, IGGLFNJMIMD, CJAHLONALDK);
	}

	::UnityEngine::AnimationCurve* KLALFJEHNAJ(::System::String* GJAIDBBKNBF)
	{
		return ((::UnityEngine::AnimationCurve*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + LFHNFBFMPBM_KLALFJEHNAJ_OFFSET))(this, GJAIDBBKNBF);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + LFHNFBFMPBM_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}
};
