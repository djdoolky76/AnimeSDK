#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/MoleMole/Config/MaterialPropertyType.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigMaterialPropertySettings; }
namespace System { class String; }
namespace UnityEngine { class Shader; }

#define EEFMAMMACFK_BJPKOGIOECC_OFFSET UNITYSDK_OFFSET(0x12F0C760)
#define EEFMAMMACFK_CREATEOP_OFFSET UNITYSDK_OFFSET(0x12F0C360)
#define EEFMAMMACFK_LGKOAANDMFL_1_OFFSET UNITYSDK_OFFSET(0x12F0C8F0)
#define EEFMAMMACFK_LGKOAANDMFL_OFFSET UNITYSDK_OFFSET(0x12F0C490)
#define EEFMAMMACFK_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x12F0C820)
#define EEFMAMMACFK_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x12F0C2C0)
#define EEFMAMMACFK__CTOR_OFFSET UNITYSDK_OFFSET(0x12F0C230)

inline static constexpr unsigned int EEFMAMMACFK_TypeDefinitionIndex = 75782;

class EEFMAMMACFK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEFMAMMACFK__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + EEFMAMMACFK_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigMaterialPropertySettings*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigMaterialPropertySettings*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EEFMAMMACFK_CREATEOP_OFFSET))(this);
	}

	::System::Boolean LGKOAANDMFL(::MoleMole::Config::MaterialPropertyType JBHHKKDNOML, ::System::String*& APJCLLKEJEM)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::MaterialPropertyType, ::System::String*&))((::PBYTE)hIl2Cpp + EEFMAMMACFK_LGKOAANDMFL_OFFSET))(this, JBHHKKDNOML, APJCLLKEJEM);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + EEFMAMMACFK_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::Config::ConfigMaterialPropertySettings* BJPKOGIOECC()
	{
		return ((::MoleMole::Config::ConfigMaterialPropertySettings*(*)(::PVOID))((::PBYTE)hIl2Cpp + EEFMAMMACFK_BJPKOGIOECC_OFFSET))(this);
	}

	::System::Boolean LGKOAANDMFL_1(::MoleMole::Config::MaterialPropertyType JBHHKKDNOML, ::UnityEngine::Shader*& OOHLEKICNKM)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::MaterialPropertyType, ::UnityEngine::Shader*&))((::PBYTE)hIl2Cpp + EEFMAMMACFK_LGKOAANDMFL_1_OFFSET))(this, JBHHKKDNOML, OOHLEKICNKM);
	}
};
