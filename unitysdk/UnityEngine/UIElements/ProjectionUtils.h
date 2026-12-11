#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"

#define UNITYENGINE_UIELEMENTS_PROJECTIONUTILS_ORTHO_OFFSET UNITYSDK_OFFSET(0x152DDE40)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int ProjectionUtils_TypeDefinitionIndex = 49295;

	class ProjectionUtils : public ::System::Object
	{
	public:
		static ::UnityEngine::Matrix4x4 Ortho(::System::Single FCE701EDA934F910, ::System::Single EE5C8537E55DE083, ::System::Single EB393CFEBF10E7CF, ::System::Single B431320FF5BB419B, ::System::Single A2DFAD35C8E77E5F, ::System::Single E03E519677B20CD7)
		{
			return ((::UnityEngine::Matrix4x4(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PROJECTIONUTILS_ORTHO_OFFSET))(FCE701EDA934F910, EE5C8537E55DE083, EB393CFEBF10E7CF, B431320FF5BB419B, A2DFAD35C8E77E5F, E03E519677B20CD7);
		}
	};
}
