#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class NGJCCGKHPEO_EIEFCKIAINL;
namespace MoleMole::Config { class ConfigEntitySharedAnimEvents; }

#define NGJCCGKHPEO_FPEGMBHDKLG_OIEPAEADPIJ_OFFSET UNITYSDK_OFFSET(0x140DE610)
#define NGJCCGKHPEO_FPEGMBHDKLG__CTOR_OFFSET UNITYSDK_OFFSET(0x140DE600)

inline static constexpr unsigned int NGJCCGKHPEO_FPEGMBHDKLG_TypeDefinitionIndex = 90031;

class NGJCCGKHPEO_FPEGMBHDKLG : public ::System::Object
{
public:
	::Foundation::AssetPath GFHIGMFALEB; // 0x10
	::NGJCCGKHPEO_EIEFCKIAINL* JOKIHLJDNPP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGJCCGKHPEO_FPEGMBHDKLG__CTOR_OFFSET))(this);
	}

	::System::Void OIEPAEADPIJ(::MoleMole::Config::ConfigEntitySharedAnimEvents* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntitySharedAnimEvents*))((::PBYTE)hIl2Cpp + NGJCCGKHPEO_FPEGMBHDKLG_OIEPAEADPIJ_OFFSET))(this, HBJOMBHDEDL);
	}
};
