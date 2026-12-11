#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"
#include "unitysdk/UnityEngine/Color.h"

#define UNITYENGINE_TIMELINE_TRACKCOLORATTRIBUTE_GET_COLOR_OFFSET UNITYSDK_OFFSET(0x14FE0AE0)
#define UNITYENGINE_TIMELINE_TRACKCOLORATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x14FE0AC0)

namespace UnityEngine::Timeline
{
	inline static constexpr unsigned int TrackColorAttribute_TypeDefinitionIndex = 59145;

	class TrackColorAttribute : public ::System::Attribute
	{
	public:
		::UnityEngine::Color m_Color; // 0x10

		::System::Void _ctor(::System::Single AE218F7B6DB3A24C, ::System::Single EFF8E71D90A1BC5E, ::System::Single E127E220E7FA5ED0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TRACKCOLORATTRIBUTE__CTOR_OFFSET))(this, AE218F7B6DB3A24C, EFF8E71D90A1BC5E, E127E220E7FA5ED0);
		}

		::UnityEngine::Color get_color()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TRACKCOLORATTRIBUTE_GET_COLOR_OFFSET))(this);
		}
	};
}
