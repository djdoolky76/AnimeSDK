#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_PREFABREPLACETOOL_REPLACE_OFFSET UNITYSDK_OFFSET(0xC7B01A0)
#define MIHOYO_HYG_PREFABREPLACETOOL_UPDATE_OFFSET UNITYSDK_OFFSET(0xC7B00F0)
#define MIHOYO_HYG_PREFABREPLACETOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xC7B00D0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PrefabReplaceTool_TypeDefinitionIndex = 14280;

	class PrefabReplaceTool : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Boolean readyReplace; // 0x20
		::System::Byte _padding0[0x7];
		::UnityEngine::GameObject* source; // 0x28
		::System::String* target; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABREPLACETOOL__CTOR_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABREPLACETOOL_UPDATE_OFFSET))(this);
		}

		::System::Void Replace()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABREPLACETOOL_REPLACE_OFFSET))(this);
		}
	};
}
