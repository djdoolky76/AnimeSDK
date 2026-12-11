#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/LevelFlow/ClientCustomAction.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_LEVELFLOW_PUSHFIXEDCAMERA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD315550)
#define MIHOYO_HYG_LEVELFLOW_PUSHFIXEDCAMERA_INVOKE_OFFSET UNITYSDK_OFFSET(0xD315300)
#define MIHOYO_HYG_LEVELFLOW_PUSHFIXEDCAMERA__CTOR_OFFSET UNITYSDK_OFFSET(0xD315540)

namespace miHoYo::HYG::LevelFlow
{
	inline static constexpr unsigned int PushFixedCamera_TypeDefinitionIndex = 18057;

	class PushFixedCamera : public ::miHoYo::HYG::LevelFlow::ClientCustomAction
	{
	public:
		::UnityEngine::Vector3 follow; // 0x18
		::UnityEngine::Vector3 lookat; // 0x24
		::System::Single fov; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_PUSHFIXEDCAMERA__CTOR_OFFSET))(this);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_PUSHFIXEDCAMERA_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_PUSHFIXEDCAMERA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
