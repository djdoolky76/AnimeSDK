#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/LucaHeartEffectApplyPhase.h"
#include "unitysdk/miHoYo/HYG/LucaHeartEffectExecute_EExecuteMethod.h"
#include "unitysdk/miHoYo/HYG/GameSceneAccessor.h"

class A9709DBFAB2DE444;
namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_LUCAHEARTEFFECTEXECUTE_APPLYLUCAEFFECT_1_OFFSET UNITYSDK_OFFSET(0xAC27720)
#define MIHOYO_HYG_LUCAHEARTEFFECTEXECUTE_APPLYLUCAEFFECT_OFFSET UNITYSDK_OFFSET(0xAC274C0)
#define MIHOYO_HYG_LUCAHEARTEFFECTEXECUTE_EXECUTEMETHODIMPL_OFFSET UNITYSDK_OFFSET(0xAC25D90)
#define MIHOYO_HYG_LUCAHEARTEFFECTEXECUTE_EXECUTEMETHOD_OFFSET UNITYSDK_OFFSET(0xAC26970)
#define MIHOYO_HYG_LUCAHEARTEFFECTEXECUTE_EXECUTE_OFFSET UNITYSDK_OFFSET(0xAC27190)
#define MIHOYO_HYG_LUCAHEARTEFFECTEXECUTE_GETREPLACEPREFABPATH_OFFSET UNITYSDK_OFFSET(0xAC258C0)
#define MIHOYO_HYG_LUCAHEARTEFFECTEXECUTE_INITEFFECT_OFFSET UNITYSDK_OFFSET(0xAC26A60)
#define MIHOYO_HYG_LUCAHEARTEFFECTEXECUTE_ISEQUIPPEDLUCAEFFECTUPDATEALLOWEDINSCENE_OFFSET UNITYSDK_OFFSET(0xAC27020)
#define MIHOYO_HYG_LUCAHEARTEFFECTEXECUTE_UNAPPLYALLLUCAEFFECTS_OFFSET UNITYSDK_OFFSET(0xAC26470)
#define MIHOYO_HYG_LUCAHEARTEFFECTEXECUTE_WAITLUCAEFFECTAPPLYDONE_OFFSET UNITYSDK_OFFSET(0xAC26390)
#define MIHOYO_HYG_LUCAHEARTEFFECTEXECUTE__CTOR_OFFSET UNITYSDK_OFFSET(0xAC276C0)
#define MIHOYO_HYG_LUCAHEARTEFFECTEXECUTE__EXECUTE_B__3_0_OFFSET UNITYSDK_OFFSET(0xAC270C0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int LucaHeartEffectExecute_TypeDefinitionIndex = 4556;

	class LucaHeartEffectExecute : public ::System::Object
	{
	public:
		// static const ::System::String* EffectDatasSOPath; // 0x0
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::A9709DBFAB2DE444*>*>* _effectsDict; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTEFFECTEXECUTE__CTOR_OFFSET))(this);
		}

		::System::String* GetReplacePrefabPath(::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730, ::System::String* E1CBBBB18B8E5A4C)
		{
			return ((::System::String*(*)(::PVOID, ::miHoYo::HYG::GameSceneAccessor, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTEFFECTEXECUTE_GETREPLACEPREFABPATH_OFFSET))(this, E15E6FFE3340D730, E1CBBBB18B8E5A4C);
		}

		static ::System::Void ExecuteMethodImpl(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* A1FA8EE0892EE13F, ::miHoYo::HYG::LucaHeartEffectExecute_EExecuteMethod E15EC73CE9D3C0CB, ::miHoYo::HYG::LucaHeartEffectApplyPhase A0492879EAAEE1EA, ::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730, ::Il2CppArray<::System::Object*>* BA929416C83B74B3)
		{
			return ((::System::Void(*)(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*, ::miHoYo::HYG::LucaHeartEffectExecute_EExecuteMethod, ::miHoYo::HYG::LucaHeartEffectApplyPhase, ::miHoYo::HYG::GameSceneAccessor, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTEFFECTEXECUTE_EXECUTEMETHODIMPL_OFFSET))(A1FA8EE0892EE13F, E15EC73CE9D3C0CB, A0492879EAAEE1EA, E15E6FFE3340D730, BA929416C83B74B3);
		}

		::System::Collections::IEnumerator* WaitLucaEffectApplyDone()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTEFFECTEXECUTE_WAITLUCAEFFECTAPPLYDONE_OFFSET))(this);
		}

		static ::System::Void UnApplyAllLucaEffects(::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730, ::miHoYo::HYG::LucaHeartEffectApplyPhase A0492879EAAEE1EA, ::Il2CppArray<::System::Object*>* BA929416C83B74B3)
		{
			return ((::System::Void(*)(::miHoYo::HYG::GameSceneAccessor, ::miHoYo::HYG::LucaHeartEffectApplyPhase, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTEFFECTEXECUTE_UNAPPLYALLLUCAEFFECTS_OFFSET))(E15E6FFE3340D730, A0492879EAAEE1EA, BA929416C83B74B3);
		}

		static ::System::Void ExecuteMethod(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* A1FA8EE0892EE13F, ::miHoYo::HYG::LucaHeartEffectExecute_EExecuteMethod E15EC73CE9D3C0CB, ::miHoYo::HYG::LucaHeartEffectApplyPhase A0492879EAAEE1EA, ::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730, ::Il2CppArray<::System::Object*>* BA929416C83B74B3)
		{
			return ((::System::Void(*)(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*, ::miHoYo::HYG::LucaHeartEffectExecute_EExecuteMethod, ::miHoYo::HYG::LucaHeartEffectApplyPhase, ::miHoYo::HYG::GameSceneAccessor, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTEFFECTEXECUTE_EXECUTEMETHOD_OFFSET))(A1FA8EE0892EE13F, E15EC73CE9D3C0CB, A0492879EAAEE1EA, E15E6FFE3340D730, BA929416C83B74B3);
		}

		::System::Void InitEffect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTEFFECTEXECUTE_INITEFFECT_OFFSET))(this);
		}

		static ::System::Boolean IsEquippedLucaEffectUpdateAllowedInScene(::System::UInt32 B7B1DD6A2D7BC6EC)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTEFFECTEXECUTE_ISEQUIPPEDLUCAEFFECTUPDATEALLOWEDINSCENE_OFFSET))(B7B1DD6A2D7BC6EC);
		}

		::System::Void _Execute_b__3_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTEFFECTEXECUTE__EXECUTE_B__3_0_OFFSET))(this);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTEFFECTEXECUTE_EXECUTE_OFFSET))(this);
		}

		static ::System::Void ApplyLucaEffect(::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730, ::miHoYo::HYG::LucaHeartEffectApplyPhase A0492879EAAEE1EA, ::Il2CppArray<::System::Object*>* BA929416C83B74B3)
		{
			return ((::System::Void(*)(::miHoYo::HYG::GameSceneAccessor, ::miHoYo::HYG::LucaHeartEffectApplyPhase, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTEFFECTEXECUTE_APPLYLUCAEFFECT_OFFSET))(E15E6FFE3340D730, A0492879EAAEE1EA, BA929416C83B74B3);
		}

		static ::System::Void ApplyLucaEffect_1(::System::Collections::Generic::List_1<::System::UInt32>* BAD3E1B8EE9292FD, ::miHoYo::HYG::LucaHeartEffectApplyPhase A0492879EAAEE1EA, ::Il2CppArray<::System::Object*>* BA929416C83B74B3)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::UInt32>*, ::miHoYo::HYG::LucaHeartEffectApplyPhase, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTEFFECTEXECUTE_APPLYLUCAEFFECT_1_OFFSET))(BAD3E1B8EE9292FD, A0492879EAAEE1EA, BA929416C83B74B3);
		}
	};
}
