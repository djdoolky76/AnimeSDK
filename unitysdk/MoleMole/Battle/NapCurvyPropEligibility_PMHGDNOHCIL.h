#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MKHIFOIFNNI.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Renderer; }

#define MOLEMOLE_BATTLE_NAPCURVYPROPELIGIBILITY_PMHGDNOHCIL_BOPHAMLBMMD_OFFSET UNITYSDK_OFFSET(0x13313150)
#define MOLEMOLE_BATTLE_NAPCURVYPROPELIGIBILITY_PMHGDNOHCIL_HFCFPDCFMKC_OFFSET UNITYSDK_OFFSET(0x133131F0)
#define MOLEMOLE_BATTLE_NAPCURVYPROPELIGIBILITY_PMHGDNOHCIL_PIOHFHLMJJF_OFFSET UNITYSDK_OFFSET(0x133131E0)
#define MOLEMOLE_BATTLE_NAPCURVYPROPELIGIBILITY_PMHGDNOHCIL__CTOR_OFFSET UNITYSDK_OFFSET(0x13312F70)

namespace MoleMole::Battle
{
	inline static constexpr unsigned int NapCurvyPropEligibility_PMHGDNOHCIL_TypeDefinitionIndex = 90961;

	class NapCurvyPropEligibility_PMHGDNOHCIL : public ::System::Object
	{
	public:
		::Il2CppArray<::UnityEngine::Renderer*>* GGDALJNCDKN; // 0x10
		::System::Collections::Generic::List_1<::System::String*>* OMNIGAHCIMO; // 0x18
		::System::Collections::Generic::List_1<::UnityEngine::Material*>* GLKEBDKJFOG; // 0x20
		::System::Collections::Generic::List_1<::System::String*>* AGFACPALMFM; // 0x28
		::System::Collections::Generic::List_1<::System::String*>* KMGMBEDKNKH; // 0x30
		::System::Collections::Generic::List_1<::System::String*>* HLDPOJOEBNC; // 0x38
		::MKHIFOIFNNI DJGMDMFIMPA; // 0x40
		::System::Single KLGFCFENBEP; // 0x44
		::System::Boolean MCPOLAABLEC; // 0x48
		::System::Boolean FNOAKCMAKHH; // 0x49

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPELIGIBILITY_PMHGDNOHCIL__CTOR_OFFSET))(this);
		}

		::System::String* BOPHAMLBMMD()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPELIGIBILITY_PMHGDNOHCIL_BOPHAMLBMMD_OFFSET))(this);
		}

		::System::Boolean PIOHFHLMJJF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPELIGIBILITY_PMHGDNOHCIL_PIOHFHLMJJF_OFFSET))(this);
		}

		::System::String* HFCFPDCFMKC()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPELIGIBILITY_PMHGDNOHCIL_HFCFPDCFMKC_OFFSET))(this);
		}
	};
}
