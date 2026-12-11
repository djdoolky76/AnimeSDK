#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Color32.h"
#include "unitysdk/UnityEngine/UIElements/UIR/BMPAlloc.h"
#include "unitysdk/UnityEngine/UIElements/MeshBuilderNative_NativeColorPage.h"

namespace UnityEngine::UIElements::UIR { class RenderChain; }

#define UNITYENGINE_UIELEMENTS_COLORPAGE_INIT_OFFSET UNITYSDK_OFFSET(0x15206D30)
#define UNITYENGINE_UIELEMENTS_COLORPAGE_TONATIVECOLORPAGE_OFFSET UNITYSDK_OFFSET(0x151F6C20)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int ColorPage_TypeDefinitionIndex = 48802;

	struct alignas(4) ColorPage
	{
		::System::Boolean isValid; // 0x10
		::System::Byte _padding0[0x3];
		::UnityEngine::Color32 pageAndID; // 0x14

		::UnityEngine::UIElements::MeshBuilderNative_NativeColorPage ToNativeColorPage()
		{
			return ((::UnityEngine::UIElements::MeshBuilderNative_NativeColorPage(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLORPAGE_TONATIVECOLORPAGE_OFFSET))(this);
		}

		/*
		static ::UnityEngine::UIElements::ColorPage Init(::UnityEngine::UIElements::UIR::RenderChain* EEA0F1466F7AEE67, ::UnityEngine::UIElements::UIR::BMPAlloc B72322B7FCB54B20)
		{
			return ((::UnityEngine::UIElements::ColorPage(*)(::UnityEngine::UIElements::UIR::RenderChain*, ::UnityEngine::UIElements::UIR::BMPAlloc))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLORPAGE_INIT_OFFSET))(EEA0F1466F7AEE67, B72322B7FCB54B20);
		}
		*/
	};
}
