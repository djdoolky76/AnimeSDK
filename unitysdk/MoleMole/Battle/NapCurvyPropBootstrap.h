#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace FluffyUnderware::Curvy { class CurvySpline; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class ComputeShader; }

#define MOLEMOLE_BATTLE_NAPCURVYPROPBOOTSTRAP_AWAKE_OFFSET UNITYSDK_OFFSET(0x142AA610)
#define MOLEMOLE_BATTLE_NAPCURVYPROPBOOTSTRAP_CNJENDBHCEP_OFFSET UNITYSDK_OFFSET(0x142AA780)
#define MOLEMOLE_BATTLE_NAPCURVYPROPBOOTSTRAP_FGGGPNBHLEE_OFFSET UNITYSDK_OFFSET(0x142AB220)
#define MOLEMOLE_BATTLE_NAPCURVYPROPBOOTSTRAP_GET_HASACTIVE_OFFSET UNITYSDK_OFFSET(0x142AA510)
#define MOLEMOLE_BATTLE_NAPCURVYPROPBOOTSTRAP_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x142AAF20)
#define MOLEMOLE_BATTLE_NAPCURVYPROPBOOTSTRAP_RESETSTATICS_OFFSET UNITYSDK_OFFSET(0x142AAA20)
#define MOLEMOLE_BATTLE_NAPCURVYPROPBOOTSTRAP_RUNSELFTESTFROMTOOLS_OFFSET UNITYSDK_OFFSET(0x142AB0F0)
#define MOLEMOLE_BATTLE_NAPCURVYPROPBOOTSTRAP_RUNSELFTEST_OFFSET UNITYSDK_OFFSET(0x142AAEE0)
#define MOLEMOLE_BATTLE_NAPCURVYPROPBOOTSTRAP_UPDATE_OFFSET UNITYSDK_OFFSET(0x142AAA70)
#define MOLEMOLE_BATTLE_NAPCURVYPROPBOOTSTRAP__CTOR_OFFSET UNITYSDK_OFFSET(0x142AB580)

namespace MoleMole::Battle
{
	inline static constexpr unsigned int NapCurvyPropBootstrap_TypeDefinitionIndex = 53085;

	class NapCurvyPropBootstrap : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::MoleMole::Battle::NapCurvyPropBootstrap** StaticGet_HFNJIODCBFM()
		{
			return (::MoleMole::Battle::NapCurvyPropBootstrap**)Il2CppClass::FromTypeDefinitionIndex(NapCurvyPropBootstrap_TypeDefinitionIndex)->GetStaticField(0x55B30);
		}
		::UnityEngine::ComputeShader* evalShader; // 0x18
		::System::Boolean runSelfTestOnStart; // 0x20
		::System::Boolean JPOHCGBCCEA; // 0x21
		::System::Boolean PCACGIFJBHE; // 0x22

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPBOOTSTRAP__CTOR_OFFSET))(this);
		}

		static ::System::Boolean get_HasActive()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPBOOTSTRAP_GET_HASACTIVE_OFFSET))();
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPBOOTSTRAP_AWAKE_OFFSET))(this);
		}

		static ::System::Void ResetStatics()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPBOOTSTRAP_RESETSTATICS_OFFSET))();
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPBOOTSTRAP_UPDATE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPBOOTSTRAP_ONDESTROY_OFFSET))(this);
		}

		::System::Void RunSelfTest()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPBOOTSTRAP_RUNSELFTEST_OFFSET))(this);
		}

		static ::System::Void RunSelfTestFromTools()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPBOOTSTRAP_RUNSELFTESTFROMTOOLS_OFFSET))();
		}

		static ::System::Collections::Generic::List_1<::FluffyUnderware::Curvy::CurvySpline*>* FGGGPNBHLEE()
		{
			return ((::System::Collections::Generic::List_1<::FluffyUnderware::Curvy::CurvySpline*>*(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPBOOTSTRAP_FGGGPNBHLEE_OFFSET))();
		}

		::System::Void CNJENDBHCEP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPBOOTSTRAP_CNJENDBHCEP_OFFSET))(this);
		}
	};
}
