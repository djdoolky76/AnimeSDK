#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/NewMoveCmdType.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { template <typename T> class Action_1; }
namespace UnityEngine::AI { class NavMeshPath; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_PERFORMANCE_MOVETOPOINTACTION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAB6CEF0)
#define MIHOYO_HYG_PERFORMANCE_MOVETOPOINTACTION_INVOKE_OFFSET UNITYSDK_OFFSET(0xAB6C9A0)
#define MIHOYO_HYG_PERFORMANCE_MOVETOPOINTACTION__CTOR_OFFSET UNITYSDK_OFFSET(0xAB6C8F0)
#define MIHOYO_HYG_PERFORMANCE_MOVETOPOINTACTION___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAB6D030)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int MoveToPointAction_TypeDefinitionIndex = 4302;

	class MoveToPointAction : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* startPosConfigVar; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* destinationConfigVar; // 0x28
		::miHoYo::HYG::Entities::NewMoveCmdType moveCmdType; // 0x30
		::UnityEngine::Vector3 _startPos; // 0x34
		::UnityEngine::Vector3 _destination; // 0x40
		::System::Byte _padding0[0x4];
		::UnityEngine::AI::NavMeshPath* _navMeshPath; // 0x50
		::Il2CppArray<::UnityEngine::Vector3>* _cornersBuffer; // 0x58
		::miHoYo::HYG::DataSharing::ConfigVarContext* _configVarContext; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_MOVETOPOINTACTION__CTOR_OFFSET))(this);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_MOVETOPOINTACTION_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_MOVETOPOINTACTION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_MOVETOPOINTACTION___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
