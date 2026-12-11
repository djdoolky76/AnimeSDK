#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/LevelFlow/ClientCustomAction.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_LEVELFLOW_TELEPORT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x85B5150)
#define MIHOYO_HYG_LEVELFLOW_TELEPORT_INVOKE_OFFSET UNITYSDK_OFFSET(0x85B4E80)
#define MIHOYO_HYG_LEVELFLOW_TELEPORT__CTOR_OFFSET UNITYSDK_OFFSET(0x85B4E70)

namespace miHoYo::HYG::LevelFlow
{
	inline static constexpr unsigned int Teleport_TypeDefinitionIndex = 133;

	class Teleport : public ::miHoYo::HYG::LevelFlow::ClientCustomAction
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* configVarGuid; // 0x18
		::System::Boolean snapToGround; // 0x20
		::System::Boolean cancelStates; // 0x21
		::System::Byte _padding0[0x2];
		::UnityEngine::Vector3 euler; // 0x24
		::UnityEngine::Vector3 position; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_TELEPORT__CTOR_OFFSET))(this);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_TELEPORT_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_TELEPORT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
