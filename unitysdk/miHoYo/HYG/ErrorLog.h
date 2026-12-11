#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace TMPro { class TMP_Text; }

#define MIHOYO_HYG_ERRORLOG_START_OFFSET UNITYSDK_OFFSET(0xD48D6C0)
#define MIHOYO_HYG_ERRORLOG__CTOR_OFFSET UNITYSDK_OFFSET(0xD48D6A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ErrorLog_TypeDefinitionIndex = 18632;

	class ErrorLog : public ::UnityEngine::MonoBehaviour
	{
	public:
		::TMPro::TMP_Text* errorCount; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ERRORLOG__CTOR_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ERRORLOG_START_OFFSET))(this);
		}
	};
}
