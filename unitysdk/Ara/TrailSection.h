#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define ARA_TRAILSECTION_CIRCLEPRESET_OFFSET UNITYSDK_OFFSET(0x83D49E0)
#define ARA_TRAILSECTION_GET_SEGMENTS_OFFSET UNITYSDK_OFFSET(0x83D4990)
#define ARA_TRAILSECTION_ONENABLE_OFFSET UNITYSDK_OFFSET(0x83D4B60)
#define ARA_TRAILSECTION_SNAPTO_OFFSET UNITYSDK_OFFSET(0x83D4B20)
#define ARA_TRAILSECTION__CTOR_OFFSET UNITYSDK_OFFSET(0x83D49B0)

namespace Ara
{
	inline static constexpr unsigned int TrailSection_TypeDefinitionIndex = 46179;

	class TrailSection : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::Vector2>* vertices; // 0x18
		::System::Int32 snapX; // 0x20
		::System::Int32 snapY; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ARA_TRAILSECTION__CTOR_OFFSET))(this);
		}

		::System::Int32 get_Segments()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ARA_TRAILSECTION_GET_SEGMENTS_OFFSET))(this);
		}

		::System::Void CirclePreset(::System::Int32 AFF5DF58252C488D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ARA_TRAILSECTION_CIRCLEPRESET_OFFSET))(this, AFF5DF58252C488D);
		}

		static ::System::Int32 SnapTo(::System::Single B46EDD121193FFAE, ::System::Int32 A061BF8E30607D93, ::System::Int32 F5993F8221F57402)
		{
			return ((::System::Int32(*)(::System::Single, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + ARA_TRAILSECTION_SNAPTO_OFFSET))(B46EDD121193FFAE, A061BF8E30607D93, F5993F8221F57402);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ARA_TRAILSECTION_ONENABLE_OFFSET))(this);
		}
	};
}
