#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_STAREXPLOREMODULE_CAMERAPOINTDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0xBB47820)
#define MIHOYO_HYG_STAREXPLOREMODULE_CAMERAPOINTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xBB47810)
#define MIHOYO_HYG_STAREXPLOREMODULE_CAMERAPOINTDATA___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xBB47900)

namespace miHoYo::HYG::StarExploreModule
{
	inline static constexpr unsigned int CameraPointData_TypeDefinitionIndex = 10005;

	class CameraPointData : public ::System::Object
	{
	public:
		::System::String* pointName; // 0x10
		::UnityEngine::Transform* cameraTransform; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPLOREMODULE_CAMERAPOINTDATA__CTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPLOREMODULE_CAMERAPOINTDATA_TOSTRING_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPLOREMODULE_CAMERAPOINTDATA___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}
	};
}
