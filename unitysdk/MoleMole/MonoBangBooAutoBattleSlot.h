#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FNMLDPOEMJD.h"
#include "unitysdk/MoleMole/MonoBangBooAutoBattleSlot_AKHGDDOMFJI.h"
#include "unitysdk/MoleMole/MonoSceneObjectBase.h"

namespace MoleMole { class MonoGamepadSelectable; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_MONOBANGBOOAUTOBATTLESLOT_GAPBGICJGJL_OFFSET UNITYSDK_OFFSET(0x1345B370)
#define MOLEMOLE_MONOBANGBOOAUTOBATTLESLOT_GETALL_OFFSET UNITYSDK_OFFSET(0x1345B0A0)
#define MOLEMOLE_MONOBANGBOOAUTOBATTLESLOT_IAOLAMBOFCG_OFFSET UNITYSDK_OFFSET(0x1345B290)
#define MOLEMOLE_MONOBANGBOOAUTOBATTLESLOT_MINPJPCGMHH_OFFSET UNITYSDK_OFFSET(0x1345A440)
#define MOLEMOLE_MONOBANGBOOAUTOBATTLESLOT_NEJPCOFNELK_OFFSET UNITYSDK_OFFSET(0x1345B320)
#define MOLEMOLE_MONOBANGBOOAUTOBATTLESLOT_SETEFF_OFFSET UNITYSDK_OFFSET(0x1345AC50)
#define MOLEMOLE_MONOBANGBOOAUTOBATTLESLOT_SETISOVERLIMIT_OFFSET UNITYSDK_OFFSET(0x1345B040)
#define MOLEMOLE_MONOBANGBOOAUTOBATTLESLOT_SETVALIDCOLOR_OFFSET UNITYSDK_OFFSET(0x1345AFE0)
#define MOLEMOLE_MONOBANGBOOAUTOBATTLESLOT_START_OFFSET UNITYSDK_OFFSET(0x1345A340)
#define MOLEMOLE_MONOBANGBOOAUTOBATTLESLOT__CTOR_OFFSET UNITYSDK_OFFSET(0x1345B1E0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoBangBooAutoBattleSlot_TypeDefinitionIndex = 74626;

	class MonoBangBooAutoBattleSlot : public ::MoleMole::MonoSceneObjectBase
	{
	public:
		::FNMLDPOEMJD SlotType; // 0x30
		::System::Int32 X; // 0x34
		::System::Int32 Y; // 0x38
		::System::Byte _padding0[0x4];
		::UnityEngine::Transform* ValidEff; // 0x40
		::UnityEngine::Transform* HighLightEff; // 0x48
		::UnityEngine::Transform* AttackRangeEff; // 0x50
		::UnityEngine::Transform* RecommendEff; // 0x58
		::UnityEngine::Transform* OverrideLimitEff; // 0x60
		::UnityEngine::Transform* NonDragEff; // 0x68
		::UnityEngine::Transform* FullEff; // 0x70
		::System::Boolean EEDFACHFECB; // 0x78
		::System::Boolean HEPNMAJLAHI; // 0x79
		::System::Byte _padding1[0x2];
		::MoleMole::MonoBangBooAutoBattleSlot_AKHGDDOMFJI FMONJCHCGCD; // 0x7C
		::MoleMole::MonoGamepadSelectable* FKMKHHGEKCE; // 0x80
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>* JOMKMKGNJHJ; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBANGBOOAUTOBATTLESLOT__CTOR_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBANGBOOAUTOBATTLESLOT_START_OFFSET))(this);
		}

		::System::Void SetEff(::MoleMole::MonoBangBooAutoBattleSlot_AKHGDDOMFJI GCCAJHJKKJI)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoBangBooAutoBattleSlot_AKHGDDOMFJI))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBANGBOOAUTOBATTLESLOT_SETEFF_OFFSET))(this, GCCAJHJKKJI);
		}

		::System::Void SetValidColor(::System::Boolean EEDFACHFECB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBANGBOOAUTOBATTLESLOT_SETVALIDCOLOR_OFFSET))(this, EEDFACHFECB);
		}

		::System::Void SetIsOverLimit(::System::Boolean LHBMIAOOLPL)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBANGBOOAUTOBATTLESLOT_SETISOVERLIMIT_OFFSET))(this, LHBMIAOOLPL);
		}

		static ::Il2CppArray<::MoleMole::MonoBangBooAutoBattleSlot*>* GetAll()
		{
			return ((::Il2CppArray<::MoleMole::MonoBangBooAutoBattleSlot*>*(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBANGBOOAUTOBATTLESLOT_GETALL_OFFSET))();
		}

		static ::System::Boolean IAOLAMBOFCG(::MoleMole::MonoBangBooAutoBattleSlot* FMCGPINOEPE)
		{
			return ((::System::Boolean(*)(::MoleMole::MonoBangBooAutoBattleSlot*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBANGBOOAUTOBATTLESLOT_IAOLAMBOFCG_OFFSET))(FMCGPINOEPE);
		}

		static ::System::Boolean NEJPCOFNELK(::MoleMole::MonoBangBooAutoBattleSlot_AKHGDDOMFJI NGAIGHJHEMH, ::MoleMole::MonoBangBooAutoBattleSlot_AKHGDDOMFJI KDGLIEKCDJB)
		{
			return ((::System::Boolean(*)(::MoleMole::MonoBangBooAutoBattleSlot_AKHGDDOMFJI, ::MoleMole::MonoBangBooAutoBattleSlot_AKHGDDOMFJI))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBANGBOOAUTOBATTLESLOT_NEJPCOFNELK_OFFSET))(NGAIGHJHEMH, KDGLIEKCDJB);
		}

		::System::Void MINPJPCGMHH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBANGBOOAUTOBATTLESLOT_MINPJPCGMHH_OFFSET))(this);
		}

		static ::System::Boolean GAPBGICJGJL(::MoleMole::MonoBangBooAutoBattleSlot_AKHGDDOMFJI NGAIGHJHEMH, ::MoleMole::MonoBangBooAutoBattleSlot_AKHGDDOMFJI HHPCEHLNNIK)
		{
			return ((::System::Boolean(*)(::MoleMole::MonoBangBooAutoBattleSlot_AKHGDDOMFJI, ::MoleMole::MonoBangBooAutoBattleSlot_AKHGDDOMFJI))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBANGBOOAUTOBATTLESLOT_GAPBGICJGJL_OFFSET))(NGAIGHJHEMH, HHPCEHLNNIK);
		}
	};
}
