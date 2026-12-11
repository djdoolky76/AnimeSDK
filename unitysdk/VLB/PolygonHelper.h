#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define VLB_POLYGONHELPER__CTOR_OFFSET UNITYSDK_OFFSET(0x1535A2E0)

namespace VLB
{
	inline static constexpr unsigned int PolygonHelper_TypeDefinitionIndex = 59028;

	class PolygonHelper : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_POLYGONHELPER__CTOR_OFFSET))(this);
		}
	};
}
