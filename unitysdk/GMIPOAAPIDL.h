#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Transform; }

#define GMIPOAAPIDL__CTOR_OFFSET UNITYSDK_OFFSET(0x18892B00)

inline static constexpr unsigned int GMIPOAAPIDL_TypeDefinitionIndex = 50376;

class GMIPOAAPIDL : public ::System::Object
{
public:
	::System::Void _ctor(::UnityEngine::Transform* FLMBHOFPEPN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + GMIPOAAPIDL__CTOR_OFFSET))(this, FLMBHOFPEPN);
	}
};
