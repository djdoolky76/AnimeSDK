#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/ECE19F97AE76B066.h"

namespace System { class String; }
namespace System::Diagnostics { class Stopwatch; }
namespace miHoYo::HYG { class ConfigVarContextWithBb; }
namespace miHoYo::HYG { class QueryConfig; }
namespace miHoYo::HYG::AI { class NativeNavmeshAgent; }

#define MIHOYO_HYG_QUERYCONTEXT_CLEAR_OFFSET UNITYSDK_OFFSET(0x8948F90)
#define MIHOYO_HYG_QUERYCONTEXT_GETFIXEDCENTER_OFFSET UNITYSDK_OFFSET(0x8949040)
#define MIHOYO_HYG_QUERYCONTEXT_GETHANDLE_OFFSET UNITYSDK_OFFSET(0x8948EE0)
#define MIHOYO_HYG_QUERYCONTEXT_GET_DEBUGNAME_OFFSET UNITYSDK_OFFSET(0x8949170)
#define MIHOYO_HYG_QUERYCONTEXT_GET_NATIVENAVMESHAGENT_OFFSET UNITYSDK_OFFSET(0x8948A10)
#define MIHOYO_HYG_QUERYCONTEXT_GET_OWNERCONFIGID_OFFSET UNITYSDK_OFFSET(0x8948EB0)
#define MIHOYO_HYG_QUERYCONTEXT_INITID_OFFSET UNITYSDK_OFFSET(0x8948920)
#define MIHOYO_HYG_QUERYCONTEXT_PROCESS_OFFSET UNITYSDK_OFFSET(0x8948C10)
#define MIHOYO_HYG_QUERYCONTEXT__CCTOR_OFFSET UNITYSDK_OFFSET(0x8948910)
#define MIHOYO_HYG_QUERYCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x89489F0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int QueryContext_TypeDefinitionIndex = 19833;

	class QueryContext : public ::System::Object
	{
	public:
		static ::System::UInt64* StaticGet__staticCtxId()
		{
			return (::System::UInt64*)Il2CppClass::FromTypeDefinitionIndex(QueryContext_TypeDefinitionIndex)->GetStaticField(0x5EE0, 1);
		}
		::miHoYo::HYG::QueryConfig* cfg; // 0x10
		::System::Diagnostics::Stopwatch* _stopwatch; // 0x18
		::miHoYo::HYG::ConfigVarContextWithBb* configVarContext; // 0x20
		::miHoYo::HYG::AI::NativeNavmeshAgent* _nativeNavmeshAgent; // 0x28
		::System::UInt64 ownerGuid; // 0x30
		::System::Nullable_1<::UnityEngine::Vector3> _fixedCenter; // 0x38
		::System::Byte _padding0[0x8];
		::System::UInt32 warningThreshold; // 0x48
		::System::Int32 successCount; // 0x4C
		::System::Boolean checkGadgetExist; // 0x50
		::System::Boolean queryOneRes; // 0x51
		::System::Boolean processing; // 0x52
		::System::Boolean shuffled; // 0x53
		::System::Int32 calculateScoringCount; // 0x54
		::System::Int64 totalTicks; // 0x58
		::miHoYo::HYG::Entities::Entity owner; // 0x60
		::System::Boolean ignoreAllCondition; // 0x70
		::System::Boolean scoreFirst; // 0x71
		::System::Boolean calculateScore; // 0x72
		::System::Boolean checkValid; // 0x73
		::System::Int32 cfgMaxCount; // 0x74
		::System::Int32 processedCount; // 0x78
		::System::Boolean checkCanNav; // 0x7C
		::System::Byte _padding1[0x3];
		::System::UInt64 ctxId; // 0x80
		::System::Int32 selectCount; // 0x88
		::UnityEngine::Vector3 forward; // 0x8C
		::System::Boolean allowSelf; // 0x98
		::System::Boolean checkNotInHighCostArea; // 0x99
		::System::Boolean reverseScore; // 0x9A
		::System::Boolean checkCanStand; // 0x9B
		::UnityEngine::Vector3 center; // 0x9C
		::System::Boolean calculateScoring; // 0xA8
		::System::Boolean async; // 0xA9
		::System::Boolean random; // 0xAA
		::System::Boolean hasNext; // 0xAB
		::System::Int32 totalCount; // 0xAC
		::System::Int32 ignoreCount; // 0xB0
		::System::Int32 cfgSuccessCount; // 0xB4
		::System::UInt64 startTime; // 0xB8

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUERYCONTEXT__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUERYCONTEXT__CTOR_OFFSET))(this);
		}

		::System::Void InitId()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUERYCONTEXT_INITID_OFFSET))(this);
		}

		::miHoYo::HYG::AI::NativeNavmeshAgent* get_nativeNavmeshAgent()
		{
			return ((::miHoYo::HYG::AI::NativeNavmeshAgent*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUERYCONTEXT_GET_NATIVENAVMESHAGENT_OFFSET))(this);
		}

		::System::Void Process()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUERYCONTEXT_PROCESS_OFFSET))(this);
		}

		::System::UInt32 get_OwnerConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUERYCONTEXT_GET_OWNERCONFIGID_OFFSET))(this);
		}

		::ECE19F97AE76B066 GetHandle()
		{
			return ((::ECE19F97AE76B066(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUERYCONTEXT_GETHANDLE_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUERYCONTEXT_CLEAR_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetFixedCenter()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUERYCONTEXT_GETFIXEDCENTER_OFFSET))(this);
		}

		::System::String* get_DebugName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUERYCONTEXT_GET_DEBUGNAME_OFFSET))(this);
		}
	};
}
