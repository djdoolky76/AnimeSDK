#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class ECDB1CF0C251E19F;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_PERFORMANCE_QTE_PLAYGAME_FINISH_OFFSET UNITYSDK_OFFSET(0xC68EFB0)
#define MIHOYO_HYG_PERFORMANCE_QTE_PLAYGAME_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC68F770)
#define MIHOYO_HYG_PERFORMANCE_QTE_PLAYGAME_INVOKE_OFFSET UNITYSDK_OFFSET(0xC690180)
#define MIHOYO_HYG_PERFORMANCE_QTE_PLAYGAME_ISVALIDFINISHREASON_OFFSET UNITYSDK_OFFSET(0xC6900E0)
#define MIHOYO_HYG_PERFORMANCE_QTE_PLAYGAME_ONPERFORMANCEFINISHED_OFFSET UNITYSDK_OFFSET(0xC6908A0)
#define MIHOYO_HYG_PERFORMANCE_QTE_PLAYGAME_ONQTEGAMEFINISHED_OFFSET UNITYSDK_OFFSET(0xC68FD60)
#define MIHOYO_HYG_PERFORMANCE_QTE_PLAYGAME_STOPLOOPATL_OFFSET UNITYSDK_OFFSET(0xC68FC50)
#define MIHOYO_HYG_PERFORMANCE_QTE_PLAYGAME_STOPNPCLOOPATL_OFFSET UNITYSDK_OFFSET(0xC68F310)
#define MIHOYO_HYG_PERFORMANCE_QTE_PLAYGAME_STOPPLAYERLOOPATL_OFFSET UNITYSDK_OFFSET(0xC68F0C0)
#define MIHOYO_HYG_PERFORMANCE_QTE_PLAYGAME_TRYCONVERTFINISHREASON_OFFSET UNITYSDK_OFFSET(0xC68FB00)
#define MIHOYO_HYG_PERFORMANCE_QTE_PLAYGAME_TRYGETQTEDIFFICULTY_OFFSET UNITYSDK_OFFSET(0xC690460)
#define MIHOYO_HYG_PERFORMANCE_QTE_PLAYGAME_TRYPLAYLOOPATL_OFFSET UNITYSDK_OFFSET(0xC68F540)
#define MIHOYO_HYG_PERFORMANCE_QTE_PLAYGAME_TRYPLAYNPCLOOPATL_OFFSET UNITYSDK_OFFSET(0xC68F8A0)
#define MIHOYO_HYG_PERFORMANCE_QTE_PLAYGAME_TRYPLAYPLAYERLOOPATL_OFFSET UNITYSDK_OFFSET(0xC690550)
#define MIHOYO_HYG_PERFORMANCE_QTE_PLAYGAME__CTOR_OFFSET UNITYSDK_OFFSET(0xC6907E0)
#define MIHOYO_HYG_PERFORMANCE_QTE_PLAYGAME___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC6907D0)
#define MIHOYO_HYG_PERFORMANCE_QTE_PLAYGAME___IFIXBASEPROXY_ONPERFORMANCEFINISHED_OFFSET UNITYSDK_OFFSET(0xC690890)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int Qte_PlayGame_TypeDefinitionIndex = 13730;

	class Qte_PlayGame : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		// static const ::System::Int32 BranchRequestError = 0x0; // 0x0
		// static const ::System::Int32 BranchServerWin = 0x1; // 0x0
		// static const ::System::Int32 BranchWrongInput = 0x2; // 0x0
		// static const ::System::Int32 BranchExit = 0x3; // 0x0
		// static const ::System::Int32 BranchTimeout = 0x4; // 0x0
		::System::UInt32 specialInteractionId; // 0x20
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* difficulty; // 0x28
		::miHoYo::HYG::GameplayTags::GameplayTag playerLoopAtlTag; // 0x30
		::miHoYo::HYG::GameplayTags::GameplayTag npcLoopAtlTag; // 0x34
		::System::Boolean isTaskMode; // 0x38
		::System::Byte _padding1[0x7];
		::ECDB1CF0C251E19F* _session; // 0x40
		::System::Boolean _isPlayerLoopAtlPlaying; // 0x48
		::System::Boolean _isNpcLoopAtlPlaying; // 0x49

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_QTE_PLAYGAME__CTOR_OFFSET))(this);
		}

		::System::Void Finish(::System::Action_1<::System::Int32>* B3D271288425E9AB, ::System::UInt32 A4C19CAA06F8B520, ::System::Int32 A7B14FD3C57BAE9C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_QTE_PLAYGAME_FINISH_OFFSET))(this, B3D271288425E9AB, A4C19CAA06F8B520, A7B14FD3C57BAE9C);
		}

		::System::Boolean TryPlayLoopAtl(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::miHoYo::HYG::GameplayTags::GameplayTag AE3EDE2EB4DC8564, ::System::String* B41543842164FE9D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_QTE_PLAYGAME_TRYPLAYLOOPATL_OFFSET))(this, EE32B1CCBFAD5A5B, AE3EDE2EB4DC8564, B41543842164FE9D);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_QTE_PLAYGAME_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void TryPlayNpcLoopAtl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_QTE_PLAYGAME_TRYPLAYNPCLOOPATL_OFFSET))(this);
		}

		static ::System::Boolean TryConvertFinishReason(::System::Object* FF234AD3F764F6AB, ::System::Int32& F4C23F23D75072A9)
		{
			return ((::System::Boolean(*)(::System::Object*, ::System::Int32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_QTE_PLAYGAME_TRYCONVERTFINISHREASON_OFFSET))(FF234AD3F764F6AB, F4C23F23D75072A9);
		}

		::System::Void StopNpcLoopAtl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_QTE_PLAYGAME_STOPNPCLOOPATL_OFFSET))(this);
		}

		::System::Void OnQteGameFinished(::System::Action_1<::System::Int32>* B3D271288425E9AB, ::System::UInt32 A4C19CAA06F8B520, ::System::UInt32 E47C1D70E57B9CDC, ::System::Object* AC5BED25E676147E, ::System::Object* F4C23F23D75072A9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*, ::System::UInt32, ::System::UInt32, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_QTE_PLAYGAME_ONQTEGAMEFINISHED_OFFSET))(this, B3D271288425E9AB, A4C19CAA06F8B520, E47C1D70E57B9CDC, AC5BED25E676147E, F4C23F23D75072A9);
		}

		static ::System::Boolean IsValidFinishReason(::System::Int32 F4C23F23D75072A9)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_QTE_PLAYGAME_ISVALIDFINISHREASON_OFFSET))(F4C23F23D75072A9);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_QTE_PLAYGAME_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_QTE_PLAYGAME___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void StopPlayerLoopAtl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_QTE_PLAYGAME_STOPPLAYERLOOPATL_OFFSET))(this);
		}

		::System::Void TryPlayPlayerLoopAtl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_QTE_PLAYGAME_TRYPLAYPLAYERLOOPATL_OFFSET))(this);
		}

		static ::System::Void StopLoopAtl(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::miHoYo::HYG::GameplayTags::GameplayTag AE3EDE2EB4DC8564)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_QTE_PLAYGAME_STOPLOOPATL_OFFSET))(EE32B1CCBFAD5A5B, AE3EDE2EB4DC8564);
		}

		::System::Void __iFixBaseProxy_OnPerformanceFinished()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_QTE_PLAYGAME___IFIXBASEPROXY_ONPERFORMANCEFINISHED_OFFSET))(this);
		}

		::System::Void OnPerformanceFinished()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_QTE_PLAYGAME_ONPERFORMANCEFINISHED_OFFSET))(this);
		}

		::System::Boolean TryGetQteDifficulty(::System::UInt32& E47C1D70E57B9CDC)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_QTE_PLAYGAME_TRYGETQTEDIFFICULTY_OFFSET))(this, E47C1D70E57B9CDC);
		}
	};
}
