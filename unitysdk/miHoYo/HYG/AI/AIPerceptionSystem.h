#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace Proto { class AuthorityChangeNotify; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::AI { class AIPerceptionReactionInstance; }

#define MIHOYO_HYG_AI_AIPERCEPTIONSYSTEM_CLEAR_OFFSET UNITYSDK_OFFSET(0xBF6F5D0)
#define MIHOYO_HYG_AI_AIPERCEPTIONSYSTEM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBF6F530)
#define MIHOYO_HYG_AI_AIPERCEPTIONSYSTEM_GET_INSTANCES_OFFSET UNITYSDK_OFFSET(0xBF6F9F0)
#define MIHOYO_HYG_AI_AIPERCEPTIONSYSTEM_INITNPCCONFIG_OFFSET UNITYSDK_OFFSET(0xBF6F950)
#define MIHOYO_HYG_AI_AIPERCEPTIONSYSTEM_INIT_OFFSET UNITYSDK_OFFSET(0xBF6F460)
#define MIHOYO_HYG_AI_AIPERCEPTIONSYSTEM_ONENTITYREADY_OFFSET UNITYSDK_OFFSET(0xBF6F220)
#define MIHOYO_HYG_AI_AIPERCEPTIONSYSTEM_ONOTHERCOMPONENTSREADY_OFFSET UNITYSDK_OFFSET(0xBF6F340)
#define MIHOYO_HYG_AI_AIPERCEPTIONSYSTEM_PROCESSONAUTHORITYCHANGE_OFFSET UNITYSDK_OFFSET(0xBF6F700)
#define MIHOYO_HYG_AI_AIPERCEPTIONSYSTEM_RELOADCONFIG_OFFSET UNITYSDK_OFFSET(0xBF6F820)
#define MIHOYO_HYG_AI_AIPERCEPTIONSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0xBF6F520)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int AIPerceptionSystem_TypeDefinitionIndex = 11220;

	class AIPerceptionSystem : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::AI::AIPerceptionReactionInstance*>* _instances; // 0x10
		::miHoYo::HYG::Entities::Entity _newOwner; // 0x18
		::System::Boolean _isEntityReady; // 0x28
		::System::Boolean _otherComponentsReady; // 0x29
		::System::Byte _padding0[0x6];
		::System::UInt64 _ownerGuid; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_AIPERCEPTIONSYSTEM__CTOR_OFFSET))(this);
		}

		::System::Void OnEntityReady()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_AIPERCEPTIONSYSTEM_ONENTITYREADY_OFFSET))(this);
		}

		::System::Void OnOtherComponentsReady()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_AIPERCEPTIONSYSTEM_ONOTHERCOMPONENTSREADY_OFFSET))(this);
		}

		::System::Void Init(::System::UInt64 FACD45542242DFC4, ::miHoYo::HYG::Entities::Entity B57A48BA7F25F541)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_AIPERCEPTIONSYSTEM_INIT_OFFSET))(this, FACD45542242DFC4, B57A48BA7F25F541);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_AIPERCEPTIONSYSTEM_DISPOSE_OFFSET))(this);
		}

		::System::Void ProcessOnAuthorityChange(::Proto::AuthorityChangeNotify* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AuthorityChangeNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_AIPERCEPTIONSYSTEM_PROCESSONAUTHORITYCHANGE_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_AIPERCEPTIONSYSTEM_CLEAR_OFFSET))(this);
		}

		::System::Void ReloadConfig()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_AIPERCEPTIONSYSTEM_RELOADCONFIG_OFFSET))(this);
		}

		::System::Void InitNPCConfig()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_AIPERCEPTIONSYSTEM_INITNPCCONFIG_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::AI::AIPerceptionReactionInstance*>* get_Instances()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::AI::AIPerceptionReactionInstance*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_AIPERCEPTIONSYSTEM_GET_INSTANCES_OFFSET))(this);
		}
	};
}
