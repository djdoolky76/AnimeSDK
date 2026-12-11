#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Coroutine; }

#define MIHOYO_HYG_PERFORMANCE_RIDDLES_PLAYNPCREACTION_CANCELPENDINGBUBBLECOROUTINES_OFFSET UNITYSDK_OFFSET(0xBEA21F0)
#define MIHOYO_HYG_PERFORMANCE_RIDDLES_PLAYNPCREACTION_GETNPCHEADHEIGHT_OFFSET UNITYSDK_OFFSET(0xBEA37B0)
#define MIHOYO_HYG_PERFORMANCE_RIDDLES_PLAYNPCREACTION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBEA3CF0)
#define MIHOYO_HYG_PERFORMANCE_RIDDLES_PLAYNPCREACTION_INVOKE_OFFSET UNITYSDK_OFFSET(0xBEA2450)
#define MIHOYO_HYG_PERFORMANCE_RIDDLES_PLAYNPCREACTION_PLAYREACTION_OFFSET UNITYSDK_OFFSET(0xBEA29E0)
#define MIHOYO_HYG_PERFORMANCE_RIDDLES_PLAYNPCREACTION_SCHEDULEIDLEAFTERREACTION_OFFSET UNITYSDK_OFFSET(0xBEA3580)
#define MIHOYO_HYG_PERFORMANCE_RIDDLES_PLAYNPCREACTION_TRYGETBUBBLEUIPOS_OFFSET UNITYSDK_OFFSET(0xBEA3900)
#define MIHOYO_HYG_PERFORMANCE_RIDDLES_PLAYNPCREACTION__CTOR_OFFSET UNITYSDK_OFFSET(0xBEA2390)
#define MIHOYO_HYG_PERFORMANCE_RIDDLES_PLAYNPCREACTION___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBEA3CE0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int Riddles_PlayNpcReaction_TypeDefinitionIndex = 11035;

	class Riddles_PlayNpcReaction : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		static ::UnityEngine::Coroutine** StaticGet__pendingBubbleShow()
		{
			return (::UnityEngine::Coroutine**)Il2CppClass::FromTypeDefinitionIndex(Riddles_PlayNpcReaction_TypeDefinitionIndex)->GetStaticField(0xD2E8, 2);
		}
		static ::UnityEngine::Coroutine** StaticGet__pendingBubbleHide()
		{
			return (::UnityEngine::Coroutine**)Il2CppClass::FromTypeDefinitionIndex(Riddles_PlayNpcReaction_TypeDefinitionIndex)->GetStaticField(0xD2F0, 2);
		}
		::System::String* actorKey; // 0x20
		::System::UInt32 type; // 0x28
		::System::Boolean waitUntilFinish; // 0x2C
		::System::Byte _padding0[0x3];
		::System::Single bubbleDelaySeconds; // 0x30
		::System::Single bubbleDurationSeconds; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_RIDDLES_PLAYNPCREACTION__CTOR_OFFSET))(this);
		}

		static ::System::Void CancelPendingBubbleCoroutines()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_RIDDLES_PLAYNPCREACTION_CANCELPENDINGBUBBLECOROUTINES_OFFSET))();
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_RIDDLES_PLAYNPCREACTION_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		static ::System::Single GetNpcHeadHeight(::miHoYo::HYG::Entities::Entity B6760022F642D2F6)
		{
			return ((::System::Single(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_RIDDLES_PLAYNPCREACTION_GETNPCHEADHEIGHT_OFFSET))(B6760022F642D2F6);
		}

		static ::System::Void ScheduleIdleAfterReaction(::miHoYo::HYG::Entities::Entity B6760022F642D2F6, ::System::Single A1B0277AF6016B06)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_RIDDLES_PLAYNPCREACTION_SCHEDULEIDLEAFTERREACTION_OFFSET))(B6760022F642D2F6, A1B0277AF6016B06);
		}

		static ::System::Boolean TryGetBubbleUiPos(::miHoYo::HYG::Entities::Entity B6760022F642D2F6, ::System::Single& BCF2799D6C9FDC7E, ::System::Single& FDB6C920DCB65D95)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_RIDDLES_PLAYNPCREACTION_TRYGETBUBBLEUIPOS_OFFSET))(B6760022F642D2F6, BCF2799D6C9FDC7E, FDB6C920DCB65D95);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_RIDDLES_PLAYNPCREACTION___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_RIDDLES_PLAYNPCREACTION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Single PlayReaction(::miHoYo::HYG::Entities::Entity B6760022F642D2F6, ::System::UInt32 F587995595C81441)
		{
			return ((::System::Single(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_RIDDLES_PLAYNPCREACTION_PLAYREACTION_OFFSET))(this, B6760022F642D2F6, F587995595C81441);
		}
	};
}
