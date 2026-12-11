#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class A59CC9D085007AB6;
namespace Proto { class WorldAllData; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class GameScene; }
namespace miHoYo::HYG { class WorldBehavior; }
namespace miHoYo::HYG { class WorldData; }

#define MIHOYO_HYG_GAMEWORLD_ACTIVATEBEHAVIORS_OFFSET UNITYSDK_OFFSET(0xC53CEE0)
#define MIHOYO_HYG_GAMEWORLD_CREATEDEFAULTWORLDMODULES_OFFSET UNITYSDK_OFFSET(0xC53BF40)
#define MIHOYO_HYG_GAMEWORLD_DEACTIVATEBEHAVIORS_OFFSET UNITYSDK_OFFSET(0xC53CAA0)
#define MIHOYO_HYG_GAMEWORLD_DISPATCHWORLDALLDATA_OFFSET UNITYSDK_OFFSET(0xC53CCC0)
#define MIHOYO_HYG_GAMEWORLD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC53C340)
#define MIHOYO_HYG_GAMEWORLD_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xC53C270)
#define MIHOYO_HYG_GAMEWORLD_ISVALID_OFFSET UNITYSDK_OFFSET(0xC53BC70)
#define MIHOYO_HYG_GAMEWORLD_NOTIFYBEHAVIORSONSCENEDESTROY_OFFSET UNITYSDK_OFFSET(0xC53BD20)
#define MIHOYO_HYG_GAMEWORLD_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0xC53C640)
#define MIHOYO_HYG_GAMEWORLD_THROWIFDISPOSED_OFFSET UNITYSDK_OFFSET(0xC53C060)
#define MIHOYO_HYG_GAMEWORLD__CTOR_1_OFFSET UNITYSDK_OFFSET(0xC53D100)
#define MIHOYO_HYG_GAMEWORLD__CTOR_OFFSET UNITYSDK_OFFSET(0xC53C150)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GameWorld_TypeDefinitionIndex = 1411;

	class GameWorld : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::Type*, ::A59CC9D085007AB6*>* _modules; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::Type*, ::miHoYo::HYG::WorldData*>* _dataMap; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::Type*, ::miHoYo::HYG::WorldBehavior*>* _behaviorMap; // 0x20
		::System::Collections::Generic::List_1<::miHoYo::HYG::WorldBehavior*>* _behaviorSnapshot; // 0x28
		::System::Boolean _disposed; // 0x30
		::System::Boolean IsOwner; // 0x31
		::System::Byte _padding0[0x6];
		::System::UInt64 Id; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEWORLD__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::UInt64 F91819856C862CCF, ::System::Boolean A8ACA4AE306B16AA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEWORLD__CTOR_1_OFFSET))(this, F91819856C862CCF, A8ACA4AE306B16AA);
		}

		static ::System::Boolean IsValid(::miHoYo::HYG::GameWorld* FA154F5302D23026)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::GameWorld*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEWORLD_ISVALID_OFFSET))(FA154F5302D23026);
		}

		::System::Void NotifyBehaviorsOnSceneDestroy(::miHoYo::HYG::GameScene* E15E6FFE3340D730)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameScene*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEWORLD_NOTIFYBEHAVIORSONSCENEDESTROY_OFFSET))(this, E15E6FFE3340D730);
		}

		::System::Void CreateDefaultWorldModules()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEWORLD_CREATEDEFAULTWORLDMODULES_OFFSET))(this);
		}

		::System::Void ThrowIfDisposed()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEWORLD_THROWIFDISPOSED_OFFSET))(this);
		}

		::System::Boolean get_IsActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEWORLD_GET_ISACTIVE_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEWORLD_DISPOSE_OFFSET))(this);
		}

		::System::Void DeactivateBehaviors()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEWORLD_DEACTIVATEBEHAVIORS_OFFSET))(this);
		}

		::System::Void OnDispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEWORLD_ONDISPOSE_OFFSET))(this);
		}

		::System::Void DispatchWorldAllData(::Proto::WorldAllData* B2CCB97C0AEB71D9)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldAllData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEWORLD_DISPATCHWORLDALLDATA_OFFSET))(this, B2CCB97C0AEB71D9);
		}

		::System::Void ActivateBehaviors()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEWORLD_ACTIVATEBEHAVIORS_OFFSET))(this);
		}
	};
}
