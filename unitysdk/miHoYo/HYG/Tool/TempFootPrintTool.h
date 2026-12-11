#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class Collider; }

#define MIHOYO_HYG_TOOL_TEMPFOOTPRINTTOOL_ONTRIGGERENTER_OFFSET UNITYSDK_OFFSET(0xBB5CDA0)
#define MIHOYO_HYG_TOOL_TEMPFOOTPRINTTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xBB5D000)

namespace miHoYo::HYG::Tool
{
	inline static constexpr unsigned int TempFootPrintTool_TypeDefinitionIndex = 10046;

	class TempFootPrintTool : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TEMPFOOTPRINTTOOL__CTOR_OFFSET))(this);
		}

		::System::Void OnTriggerEnter(::UnityEngine::Collider* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TEMPFOOTPRINTTOOL_ONTRIGGERENTER_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
