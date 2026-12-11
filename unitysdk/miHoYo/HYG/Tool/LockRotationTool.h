#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MIHOYO_HYG_TOOL_LOCKROTATIONTOOL_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xB638550)
#define MIHOYO_HYG_TOOL_LOCKROTATIONTOOL_RESET_1_OFFSET UNITYSDK_OFFSET(0xB6384A0)
#define MIHOYO_HYG_TOOL_LOCKROTATIONTOOL_RESET_OFFSET UNITYSDK_OFFSET(0xB638370)
#define MIHOYO_HYG_TOOL_LOCKROTATIONTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xB638480)

namespace miHoYo::HYG::Tool
{
	inline static constexpr unsigned int LockRotationTool_TypeDefinitionIndex = 8285;

	class LockRotationTool : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Quaternion _target; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_LOCKROTATIONTOOL__CTOR_OFFSET))(this);
		}

		::System::Void Reset(::UnityEngine::Vector3 BCE7ABB9696C7107)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_LOCKROTATIONTOOL_RESET_OFFSET))(this, BCE7ABB9696C7107);
		}

		::System::Void Reset_1(::UnityEngine::Quaternion A729875DF9D84702)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_LOCKROTATIONTOOL_RESET_1_OFFSET))(this, A729875DF9D84702);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_LOCKROTATIONTOOL_LATEUPDATE_OFFSET))(this);
		}
	};
}
