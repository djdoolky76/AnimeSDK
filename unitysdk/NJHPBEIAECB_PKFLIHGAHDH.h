#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigGachaPerformanceLights; }
namespace System { class Action; }

#define NJHPBEIAECB_PKFLIHGAHDH_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x161C3B20)
#define NJHPBEIAECB_PKFLIHGAHDH__CTOR_OFFSET UNITYSDK_OFFSET(0x161C3B10)

inline static constexpr unsigned int NJHPBEIAECB_PKFLIHGAHDH_TypeDefinitionIndex = 80610;

class NJHPBEIAECB_PKFLIHGAHDH : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJHPBEIAECB_PKFLIHGAHDH__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigGachaPerformanceLights* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigGachaPerformanceLights*))((::PBYTE)hIl2Cpp + NJHPBEIAECB_PKFLIHGAHDH_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
