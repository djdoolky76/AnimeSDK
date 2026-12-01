#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/DualQuaternion.h"

namespace UnityEngine { class Transform; }

#define LIICGIFMIIA_CGMDCDFHOGK_JLJBDDHHMLA_OFFSET UNITYSDK_OFFSET(0x16906450)
#define LIICGIFMIIA_CGMDCDFHOGK__CTOR_OFFSET UNITYSDK_OFFSET(0x16906440)

inline static constexpr unsigned int LIICGIFMIIA_CGMDCDFHOGK_TypeDefinitionIndex = 45778;

class LIICGIFMIIA_CGMDCDFHOGK : public ::System::Object
{
public:
	::UnityEngine::Transform* OBDANPJAHFB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIICGIFMIIA_CGMDCDFHOGK__CTOR_OFFSET))(this);
	}

	::Foundation::DualQuaternion JLJBDDHHMLA()
	{
		return ((::Foundation::DualQuaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + LIICGIFMIIA_CGMDCDFHOGK_JLJBDDHHMLA_OFFSET))(this);
	}
};
