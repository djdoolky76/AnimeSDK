#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace MoleMole::Battle { class NapTweenPropEvaluator; }
namespace UnityEngine { class ComputeShader; }

#define MOLEMOLE_BATTLE_NAPTWEENPROPBOOTSTRAP_AWAKE_OFFSET UNITYSDK_OFFSET(0x142B1690)
#define MOLEMOLE_BATTLE_NAPTWEENPROPBOOTSTRAP_CNJENDBHCEP_OFFSET UNITYSDK_OFFSET(0x142B1800)
#define MOLEMOLE_BATTLE_NAPTWEENPROPBOOTSTRAP_FPCGFJOCPHB_OFFSET UNITYSDK_OFFSET(0x142B2150)
#define MOLEMOLE_BATTLE_NAPTWEENPROPBOOTSTRAP_GET_HASACTIVE_OFFSET UNITYSDK_OFFSET(0x142B1590)
#define MOLEMOLE_BATTLE_NAPTWEENPROPBOOTSTRAP_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x142B22D0)
#define MOLEMOLE_BATTLE_NAPTWEENPROPBOOTSTRAP_RESETSTATICS_OFFSET UNITYSDK_OFFSET(0x142B1AA0)
#define MOLEMOLE_BATTLE_NAPTWEENPROPBOOTSTRAP_RUNSELFTESTFROMTOOLS_OFFSET UNITYSDK_OFFSET(0x142B2510)
#define MOLEMOLE_BATTLE_NAPTWEENPROPBOOTSTRAP_RUNSELFTEST_OFFSET UNITYSDK_OFFSET(0x142B2110)
#define MOLEMOLE_BATTLE_NAPTWEENPROPBOOTSTRAP_UPDATE_OFFSET UNITYSDK_OFFSET(0x142B1AF0)
#define MOLEMOLE_BATTLE_NAPTWEENPROPBOOTSTRAP__CTOR_OFFSET UNITYSDK_OFFSET(0x142B26F0)

namespace MoleMole::Battle
{
	inline static constexpr unsigned int NapTweenPropBootstrap_TypeDefinitionIndex = 59445;

	class NapTweenPropBootstrap : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::MoleMole::Battle::NapTweenPropBootstrap** StaticGet_HFNJIODCBFM()
		{
			return (::MoleMole::Battle::NapTweenPropBootstrap**)Il2CppClass::FromTypeDefinitionIndex(NapTweenPropBootstrap_TypeDefinitionIndex)->GetStaticField(0x55B60);
		}
		// static const ::System::Int32 FPIGKFFGEDO = 0x1E; // 0x0
		::UnityEngine::ComputeShader* evalShader; // 0x18
		::System::Boolean runSelfTestOnStart; // 0x20
		::System::Boolean logSummary; // 0x21
		::System::Boolean JPOHCGBCCEA; // 0x22
		::System::Byte _padding0[0x1];
		::System::Int32 EAOLOALCCPK; // 0x24
		::System::Int32 OPLHPILBCOP; // 0x28
		::System::Boolean PCACGIFJBHE; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENPROPBOOTSTRAP__CTOR_OFFSET))(this);
		}

		static ::System::Boolean get_HasActive()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENPROPBOOTSTRAP_GET_HASACTIVE_OFFSET))();
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENPROPBOOTSTRAP_AWAKE_OFFSET))(this);
		}

		static ::System::Void ResetStatics()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENPROPBOOTSTRAP_RESETSTATICS_OFFSET))();
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENPROPBOOTSTRAP_UPDATE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENPROPBOOTSTRAP_ONDESTROY_OFFSET))(this);
		}

		::System::Void RunSelfTest()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENPROPBOOTSTRAP_RUNSELFTEST_OFFSET))(this);
		}

		static ::System::Void RunSelfTestFromTools()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENPROPBOOTSTRAP_RUNSELFTESTFROMTOOLS_OFFSET))();
		}

		::System::Void CNJENDBHCEP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENPROPBOOTSTRAP_CNJENDBHCEP_OFFSET))(this);
		}

		::System::Void FPCGFJOCPHB(::MoleMole::Battle::NapTweenPropEvaluator* HCOPMEDCJGO)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::NapTweenPropEvaluator*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENPROPBOOTSTRAP_FPCGFJOCPHB_OFFSET))(this, HCOPMEDCJGO);
		}
	};
}
