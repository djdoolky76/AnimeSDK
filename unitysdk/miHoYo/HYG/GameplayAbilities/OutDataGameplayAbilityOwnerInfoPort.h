#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameSceneAccessor.h"
#include "unitysdk/BF46C19578698D45.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class LCStateManager; }
namespace miHoYo::HYG::GameplayAbilities { class LCAbilitySystem; }
namespace miHoYo::HYG::Scripting { class NodeExecutionContext; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define MIHOYO_HYG_GAMEPLAYABILITIES_OUTDATAGAMEPLAYABILITYOWNERINFOPORT_CLONE_OFFSET UNITYSDK_OFFSET(0xCC35E30)
#define MIHOYO_HYG_GAMEPLAYABILITIES_OUTDATAGAMEPLAYABILITYOWNERINFOPORT_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xCC36470)
#define MIHOYO_HYG_GAMEPLAYABILITIES_OUTDATAGAMEPLAYABILITYOWNERINFOPORT_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xCC35F50)
#define MIHOYO_HYG_GAMEPLAYABILITIES_OUTDATAGAMEPLAYABILITYOWNERINFOPORT_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xCC36390)
#define MIHOYO_HYG_GAMEPLAYABILITIES_OUTDATAGAMEPLAYABILITYOWNERINFOPORT_GETPORTS_OFFSET UNITYSDK_OFFSET(0xCC35B50)
#define MIHOYO_HYG_GAMEPLAYABILITIES_OUTDATAGAMEPLAYABILITYOWNERINFOPORT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCC36220)
#define MIHOYO_HYG_GAMEPLAYABILITIES_OUTDATAGAMEPLAYABILITYOWNERINFOPORT_SETVALUESPLITTED_OFFSET UNITYSDK_OFFSET(0xCC35CA0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_OUTDATAGAMEPLAYABILITYOWNERINFOPORT__CTOR_OFFSET UNITYSDK_OFFSET(0xCC35C90)
#define MIHOYO_HYG_GAMEPLAYABILITIES_OUTDATAGAMEPLAYABILITYOWNERINFOPORT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCC36210)

namespace miHoYo::HYG::GameplayAbilities
{
	inline static constexpr unsigned int OutDataGameplayAbilityOwnerInfoPort_TypeDefinitionIndex = 15728;

	class OutDataGameplayAbilityOwnerInfoPort
	{
	public:
		::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::HYG::GameplayAbilities::LCAbilitySystem*>* outDataAbilitySystem; // 0x38
		::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::HYG::Entities::LCStateManager*>* outDataStateManager; // 0x40
		::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::HYG::Entities::Entity>* outDataOwnerEntity; // 0x48
		::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::HYG::GameSceneAccessor>* outDataScene; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_OUTDATAGAMEPLAYABILITYOWNERINFOPORT__CTOR_OFFSET))(this);
		}

		::System::Int32 GetPorts(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_OUTDATAGAMEPLAYABILITYOWNERINFOPORT_GETPORTS_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void SetValueSplitted(::miHoYo::HYG::Scripting::NodeExecutionContext* EFF8DE3240CAF48C, ::BF46C19578698D45 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Scripting::NodeExecutionContext*, ::BF46C19578698D45))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_OUTDATAGAMEPLAYABILITYOWNERINFOPORT_SETVALUESPLITTED_OFFSET))(this, EFF8DE3240CAF48C, E195662459BB85EA);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_OUTDATAGAMEPLAYABILITYOWNERINFOPORT_CLONE_OFFSET))(this);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_OUTDATAGAMEPLAYABILITYOWNERINFOPORT_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_OUTDATAGAMEPLAYABILITYOWNERINFOPORT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_OUTDATAGAMEPLAYABILITYOWNERINFOPORT_GETPORTS_1_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_OUTDATAGAMEPLAYABILITYOWNERINFOPORT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_OUTDATAGAMEPLAYABILITYOWNERINFOPORT_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}
	};
}
