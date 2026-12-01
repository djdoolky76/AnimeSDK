#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/BIEALELKABP.h"

class MDBEEJMAGHM;
namespace MoleMole::Config { class ConfigHollowCameraShake; }
namespace System { class Action; }

#define MDBEEJMAGHM_AFDBOLNPIGE_IBKLOMEAMFN_OFFSET UNITYSDK_OFFSET(0x126881B0)
#define MDBEEJMAGHM_AFDBOLNPIGE_IEJGFEEODJO_OFFSET UNITYSDK_OFFSET(0x12688830)
#define MDBEEJMAGHM_AFDBOLNPIGE_KAILEIGBBEN_OFFSET UNITYSDK_OFFSET(0x126881A0)
#define MDBEEJMAGHM_AFDBOLNPIGE_MJHLCCAMOPP_OFFSET UNITYSDK_OFFSET(0x12688860)
#define MDBEEJMAGHM_AFDBOLNPIGE__CTOR_OFFSET UNITYSDK_OFFSET(0x12688190)

inline static constexpr unsigned int MDBEEJMAGHM_AFDBOLNPIGE_TypeDefinitionIndex = 41509;

class MDBEEJMAGHM_AFDBOLNPIGE : public ::System::Object
{
public:
	::System::Action* ODICOAMIMDA; // 0x10
	::MDBEEJMAGHM* FNBOEMNMCMG; // 0x18
	::MoleMole::Config::ConfigHollowCameraShake* HBJOMBHDEDL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_AFDBOLNPIGE__CTOR_OFFSET))(this);
	}

	::System::Void KAILEIGBBEN(::BIEALELKABP OIHIBNMFEMG)
	{
		return ((::System::Void(*)(::PVOID, ::BIEALELKABP))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_AFDBOLNPIGE_KAILEIGBBEN_OFFSET))(this, OIHIBNMFEMG);
	}

	::System::Void IBKLOMEAMFN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_AFDBOLNPIGE_IBKLOMEAMFN_OFFSET))(this);
	}

	::System::Void IEJGFEEODJO(::BIEALELKABP OIHIBNMFEMG)
	{
		return ((::System::Void(*)(::PVOID, ::BIEALELKABP))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_AFDBOLNPIGE_IEJGFEEODJO_OFFSET))(this, OIHIBNMFEMG);
	}

	::System::Void MJHLCCAMOPP(::BIEALELKABP OIHIBNMFEMG)
	{
		return ((::System::Void(*)(::PVOID, ::BIEALELKABP))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_AFDBOLNPIGE_MJHLCCAMOPP_OFFSET))(this, OIHIBNMFEMG);
	}
};
