#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_ALIGNMENTUTILS_CEILTOPIXELGRID_OFFSET UNITYSDK_OFFSET(0x151F3F30)
#define UNITYENGINE_UIELEMENTS_ALIGNMENTUTILS_ROUNDTOPANELPIXELSIZE_OFFSET UNITYSDK_OFFSET(0x151F3F50)
#define UNITYENGINE_UIELEMENTS_ALIGNMENTUTILS_ROUNDTOPIXELGRID_OFFSET UNITYSDK_OFFSET(0x151F3F10)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int AlignmentUtils_TypeDefinitionIndex = 48697;

	class AlignmentUtils : public ::System::Object
	{
	public:
		static ::System::Single RoundToPixelGrid(::System::Single EA22924C70403BEB, ::System::Single EFD0E832488DD6FB, ::System::Single A9B543FB0CE9D405)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ALIGNMENTUTILS_ROUNDTOPIXELGRID_OFFSET))(EA22924C70403BEB, EFD0E832488DD6FB, A9B543FB0CE9D405);
		}

		static ::System::Single CeilToPixelGrid(::System::Single EA22924C70403BEB, ::System::Single EFD0E832488DD6FB, ::System::Single A9B543FB0CE9D405)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ALIGNMENTUTILS_CEILTOPIXELGRID_OFFSET))(EA22924C70403BEB, EFD0E832488DD6FB, A9B543FB0CE9D405);
		}

		static ::System::Single RoundToPanelPixelSize(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::System::Single EA22924C70403BEB)
		{
			return ((::System::Single(*)(::UnityEngine::UIElements::VisualElement*, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ALIGNMENTUTILS_ROUNDTOPANELPIXELSIZE_OFFSET))(F0C4ECA279DECEFD, EA22924C70403BEB);
		}
	};
}
