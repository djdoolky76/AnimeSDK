#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_PERFORMANCE_ACTORTURN_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC64CC40)
#define MIHOYO_HYG_PERFORMANCE_ACTORTURN_INVOKE_OFFSET UNITYSDK_OFFSET(0xC64C2A0)
#define MIHOYO_HYG_PERFORMANCE_ACTORTURN_TRYGETTARGETPOS_OFFSET UNITYSDK_OFFSET(0xC64C950)
#define MIHOYO_HYG_PERFORMANCE_ACTORTURN__CTOR_OFFSET UNITYSDK_OFFSET(0xC64CBB0)
#define MIHOYO_HYG_PERFORMANCE_ACTORTURN___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC64CBA0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int ActorTurn_TypeDefinitionIndex = 13599;

	class ActorTurn : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::System::String* actorName; // 0x20
		::System::Boolean usePosition; // 0x28
		::System::Boolean turnToCamera; // 0x29
		::System::Byte _padding0[0x6];
		::System::String* targetActorName; // 0x30
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* targetPosition; // 0x38
		::System::Boolean interruptATL; // 0x40
		::System::Byte _padding1[0x3];
		::System::Single duration; // 0x44
		::System::Boolean waitComplete; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ACTORTURN__CTOR_OFFSET))(this);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ACTORTURN_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ACTORTURN___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Boolean TryGetTargetPos(::UnityEngine::Vector3& E98DF407115C18BB)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ACTORTURN_TRYGETTARGETPOS_OFFSET))(this, E98DF407115C18BB);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ACTORTURN_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
