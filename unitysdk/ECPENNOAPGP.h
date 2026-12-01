#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/MoleMole/MarcelShape.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"
#include "unitysdk/MoleMole/MarcelShapeConfig.h"
#include "unitysdk/UnityEngine/Color.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole { class MarcelConfig; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }

#define ECPENNOAPGP_ALODAONEEOC_OFFSET UNITYSDK_OFFSET(0x1555A2F0)
#define ECPENNOAPGP_ANAEHENFLMG_OFFSET UNITYSDK_OFFSET(0x1555A150)
#define ECPENNOAPGP_CREATEOP_OFFSET UNITYSDK_OFFSET(0x15559C70)
#define ECPENNOAPGP_EIFBDBMDMAJ_OFFSET UNITYSDK_OFFSET(0x15559EB0)
#define ECPENNOAPGP_MONMENNBKJC_OFFSET UNITYSDK_OFFSET(0x1555A3C0)
#define ECPENNOAPGP_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x1555A4A0)
#define ECPENNOAPGP_NDNDIMDFOFA_OFFSET UNITYSDK_OFFSET(0x1555A220)
#define ECPENNOAPGP_PNAMNOLCBJM_OFFSET UNITYSDK_OFFSET(0x1555A080)
#define ECPENNOAPGP_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x15559BD0)
#define ECPENNOAPGP__CTOR_OFFSET UNITYSDK_OFFSET(0x15559B40)

inline static constexpr unsigned int ECPENNOAPGP_TypeDefinitionIndex = 54257;

class ECPENNOAPGP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECPENNOAPGP__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + ECPENNOAPGP_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::MarcelConfig*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::MarcelConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECPENNOAPGP_CREATEOP_OFFSET))(this);
	}

	::System::Boolean EIFBDBMDMAJ(::MoleMole::MarcelShape KKHHJFANOFA, ::MoleMole::MarcelShapeConfig& HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::MarcelShape, ::MoleMole::MarcelShapeConfig&))((::PBYTE)hIl2Cpp + ECPENNOAPGP_EIFBDBMDMAJ_OFFSET))(this, KKHHJFANOFA, HBJOMBHDEDL);
	}

	::System::UInt32 PNAMNOLCBJM()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECPENNOAPGP_PNAMNOLCBJM_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* ANAEHENFLMG()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECPENNOAPGP_ANAEHENFLMG_OFFSET))(this);
	}

	::System::Single NDNDIMDFOFA()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ECPENNOAPGP_NDNDIMDFOFA_OFFSET))(this);
	}

	::UnityEngine::AnimationCurve* ALODAONEEOC()
	{
		return ((::UnityEngine::AnimationCurve*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECPENNOAPGP_ALODAONEEOC_OFFSET))(this);
	}

	::UnityEngine::Color MONMENNBKJC()
	{
		return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + ECPENNOAPGP_MONMENNBKJC_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + ECPENNOAPGP_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}
};
