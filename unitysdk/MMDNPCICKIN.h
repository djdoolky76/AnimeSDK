#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJOLDFMDKPJ.h"
#include "unitysdk/MoleMole/ESettingPlatform.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigCoopVFXQualitySetting; }
namespace MoleMole::Config { class CoopVFXConfig; }

#define MMDNPCICKIN_AKKJJIDJDAL_OFFSET UNITYSDK_OFFSET(0x144E1A90)
#define MMDNPCICKIN_DMCOJLLGODE_OFFSET UNITYSDK_OFFSET(0x144E1E90)
#define MMDNPCICKIN_FPHNBFNLMBH_OFFSET UNITYSDK_OFFSET(0x144E1710)
#define MMDNPCICKIN_IAMCNAPKOPA_OFFSET UNITYSDK_OFFSET(0x144E1E10)
#define MMDNPCICKIN_IJLHLPMNBOK_OFFSET UNITYSDK_OFFSET(0x144E1EF0)
#define MMDNPCICKIN_IKDFCDKAHIG_OFFSET UNITYSDK_OFFSET(0x144E1C70)
#define MMDNPCICKIN_LJDBBNAPEND_OFFSET UNITYSDK_OFFSET(0x144E1650)
#define MMDNPCICKIN__CCTOR_OFFSET UNITYSDK_OFFSET(0x144E1630)

inline static constexpr unsigned int MMDNPCICKIN_TypeDefinitionIndex = 76291;

class MMDNPCICKIN : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigCoopVFXQualitySetting** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::Config::ConfigCoopVFXQualitySetting**)Il2CppClass::FromTypeDefinitionIndex(MMDNPCICKIN_TypeDefinitionIndex)->GetStaticField(0x4B8D0);
	}
	static ::MoleMole::Config::CoopVFXConfig** StaticGet_AOKGFAHMEGH()
	{
		return (::MoleMole::Config::CoopVFXConfig**)Il2CppClass::FromTypeDefinitionIndex(MMDNPCICKIN_TypeDefinitionIndex)->GetStaticField(0x4B8D8);
	}
	static ::HJOLDFMDKPJ* StaticGet_GFMPIHKGNNP()
	{
		return (::HJOLDFMDKPJ*)Il2CppClass::FromTypeDefinitionIndex(MMDNPCICKIN_TypeDefinitionIndex)->GetStaticField(0x12650);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MMDNPCICKIN__CCTOR_OFFSET))();
	}

	static ::System::Void LJDBBNAPEND(::HJOLDFMDKPJ FKLPJNLLJGD)
	{
		return ((::System::Void(*)(::HJOLDFMDKPJ))((::PBYTE)hIl2Cpp + MMDNPCICKIN_LJDBBNAPEND_OFFSET))(FKLPJNLLJGD);
	}

	static ::System::Void AKKJJIDJDAL()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MMDNPCICKIN_AKKJJIDJDAL_OFFSET))();
	}

	static ::System::Boolean IKDFCDKAHIG(::MoleMole::ESettingPlatform INCNCOGPFFL, ::HJOLDFMDKPJ FKLPJNLLJGD, ::MoleMole::Config::CoopVFXConfig*& HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::MoleMole::ESettingPlatform, ::HJOLDFMDKPJ, ::MoleMole::Config::CoopVFXConfig*&))((::PBYTE)hIl2Cpp + MMDNPCICKIN_IKDFCDKAHIG_OFFSET))(INCNCOGPFFL, FKLPJNLLJGD, HBJOMBHDEDL);
	}

	static ::MoleMole::Config::CoopVFXConfig* FPHNBFNLMBH(::HJOLDFMDKPJ FKLPJNLLJGD)
	{
		return ((::MoleMole::Config::CoopVFXConfig*(*)(::HJOLDFMDKPJ))((::PBYTE)hIl2Cpp + MMDNPCICKIN_FPHNBFNLMBH_OFFSET))(FKLPJNLLJGD);
	}

	static ::System::Void IAMCNAPKOPA()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MMDNPCICKIN_IAMCNAPKOPA_OFFSET))();
	}

	static ::System::Void DMCOJLLGODE(::MoleMole::Config::CoopVFXConfig* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::MoleMole::Config::CoopVFXConfig*))((::PBYTE)hIl2Cpp + MMDNPCICKIN_DMCOJLLGODE_OFFSET))(HNKPIJBBEMN);
	}

	static ::MoleMole::Config::CoopVFXConfig* IJLHLPMNBOK()
	{
		return ((::MoleMole::Config::CoopVFXConfig*(*)())((::PBYTE)hIl2Cpp + MMDNPCICKIN_IJLHLPMNBOK_OFFSET))();
	}
};
