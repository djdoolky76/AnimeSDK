#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }

#define GAMEMODULES_MITAI_CAMERAPOINT_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC3A58D0)
#define GAMEMODULES_MITAI_CAMERAPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0xC3A58B0)
#define GAMEMODULES_MITAI_CAMERAPOINT___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC3A58C0)

namespace GameModules::MiTai
{
	inline static constexpr unsigned int CameraPoint_TypeDefinitionIndex = 12600;

	class CameraPoint : public ::System::Object
	{
	public:
		::System::String* pointName; // 0x10
		::UnityEngine::Vector3 cameraPosition; // 0x18
		::UnityEngine::Vector3 cameraLookTargetPosition; // 0x24
		::System::Single transitionTime; // 0x30
		::System::Boolean useLayoutPosition; // 0x34
		::System::Boolean useHallwayPosition; // 0x35

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_MITAI_CAMERAPOINT__CTOR_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_MITAI_CAMERAPOINT___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_MITAI_CAMERAPOINT_TOSTRING_OFFSET))(this);
		}
	};
}
