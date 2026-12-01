#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PBBLGDMCNJB.h"
#include "unitysdk/System/Object.h"

namespace DG::Tweening { class DOTweenAnimation; }
namespace MoleMole::Battle { class NapCurvyGPUProp; }
namespace MoleMole::Battle { class NapTweenGPUProp; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Component; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MeshRenderer; }

#define MOLEMOLE_BATTLE_NAPTWEENPROPELIGIBILITY_DMMCHPDFMAB_BOPHAMLBMMD_OFFSET UNITYSDK_OFFSET(0xDD259E0)
#define MOLEMOLE_BATTLE_NAPTWEENPROPELIGIBILITY_DMMCHPDFMAB_PIOHFHLMJJF_OFFSET UNITYSDK_OFFSET(0xDD259D0)
#define MOLEMOLE_BATTLE_NAPTWEENPROPELIGIBILITY_DMMCHPDFMAB__CTOR_OFFSET UNITYSDK_OFFSET(0xDD32990)

namespace MoleMole::Battle
{
	inline static constexpr unsigned int NapTweenPropEligibility_DMMCHPDFMAB_TypeDefinitionIndex = 100836;

	class NapTweenPropEligibility_DMMCHPDFMAB : public ::System::Object
	{
	public:
		::DG::Tweening::DOTweenAnimation* CIEINJAMGLM; // 0x10
		::System::Collections::Generic::List_1<::System::String*>* AGFACPALMFM; // 0x18
		::System::Collections::Generic::List_1<::UnityEngine::Material*>* GLKEBDKJFOG; // 0x20
		::System::Collections::Generic::List_1<::System::String*>* OMNIGAHCIMO; // 0x28
		::MoleMole::Battle::NapTweenGPUProp* AKEOMAINAPH; // 0x30
		::Il2CppArray<::UnityEngine::MeshRenderer*>* GGDALJNCDKN; // 0x38
		::System::Collections::Generic::List_1<::UnityEngine::Component*>* OBLIFLCFPKI; // 0x40
		::System::Collections::Generic::List_1<::System::String*>* HLDPOJOEBNC; // 0x48
		::MoleMole::Battle::NapCurvyGPUProp* PCCNEJAHPDN; // 0x50
		::System::Collections::Generic::List_1<::System::String*>* KMGMBEDKNKH; // 0x58
		::System::Single KLGFCFENBEP; // 0x60
		::PBBLGDMCNJB DJGMDMFIMPA; // 0x64
		::System::Int32 ABGMKCABHJE; // 0x68
		::System::Single GFMHHHOKGMP; // 0x6C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENPROPELIGIBILITY_DMMCHPDFMAB__CTOR_OFFSET))(this);
		}

		::System::String* BOPHAMLBMMD()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENPROPELIGIBILITY_DMMCHPDFMAB_BOPHAMLBMMD_OFFSET))(this);
		}

		::System::Boolean PIOHFHLMJJF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENPROPELIGIBILITY_DMMCHPDFMAB_PIOHFHLMJJF_OFFSET))(this);
		}
	};
}
