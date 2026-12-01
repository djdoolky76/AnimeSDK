#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GGDFJOBIIIC.h"
#include "unitysdk/MoleMole/Config/ConfigAbilityTarget.h"
#include "unitysdk/MoleMole/Config/SummonByTagAbilityTarget_GCEDHBHIHFN.h"

namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_SUMMONBYTAGABILITYTARGET_GAKAONNFGBJ_OFFSET UNITYSDK_OFFSET(0x1DA6CA80)
#define MOLEMOLE_CONFIG_SUMMONBYTAGABILITYTARGET_HNCIKGELHEF_OFFSET UNITYSDK_OFFSET(0x1DA6BFF0)
#define MOLEMOLE_CONFIG_SUMMONBYTAGABILITYTARGET_MODLIJHNPDC_OFFSET UNITYSDK_OFFSET(0x1DA6CD20)
#define MOLEMOLE_CONFIG_SUMMONBYTAGABILITYTARGET__CTOR_OFFSET UNITYSDK_OFFSET(0x1DA6CCC0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int SummonByTagAbilityTarget_TypeDefinitionIndex = 67462;

	class SummonByTagAbilityTarget : public ::MoleMole::Config::ConfigAbilityTarget
	{
	public:
		::System::Collections::Generic::List_1<::System::String*>* SummonTag; // 0x40
		::MoleMole::Config::SummonByTagAbilityTarget_GCEDHBHIHFN SelectKind; // 0x48
		::System::Boolean IsSelfSummoner; // 0x4C
		::System::Byte _padding0[0x3];
		::System::Collections::Generic::List_1<::GGDFJOBIIIC>* findList; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SUMMONBYTAGABILITYTARGET__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::GGDFJOBIIIC>* HNCIKGELHEF(::MoleMole::Battle::Entity* FMCGPINOEPE, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* LMDLIOAEHGK, ::System::UInt32 AHOJCPDOOCH)
		{
			return ((::System::Collections::Generic::List_1<::GGDFJOBIIIC>*(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SUMMONBYTAGABILITYTARGET_HNCIKGELHEF_OFFSET))(this, FMCGPINOEPE, KDGLIEKCDJB, MKBNOGBFFMD, AKKLNKEOECJ, LMDLIOAEHGK, AHOJCPDOOCH);
		}

		::System::Int32 MODLIJHNPDC(::MoleMole::Battle::Entity* PCFDCCAFEGO, ::MoleMole::Battle::Entity* MDIDIAOPKEI)
		{
			return ((::System::Int32(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SUMMONBYTAGABILITYTARGET_MODLIJHNPDC_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
		}

		::System::Boolean GAKAONNFGBJ(::MoleMole::Battle::Entity* GKLLGGAELNG, ::MoleMole::Battle::Entity* KKHKHODJKMG)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SUMMONBYTAGABILITYTARGET_GAKAONNFGBJ_OFFSET))(this, GKLLGGAELNG, KKHKHODJKMG);
		}
	};
}
