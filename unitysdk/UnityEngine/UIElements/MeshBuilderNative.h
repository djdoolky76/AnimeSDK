#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/ScaleMode.h"
#include "unitysdk/UnityEngine/UIElements/MeshBuilderNative_NativeBorderParams.h"
#include "unitysdk/UnityEngine/UIElements/MeshBuilderNative_NativeColorPage.h"
#include "unitysdk/UnityEngine/UIElements/MeshBuilderNative_NativeRectParams.h"
#include "unitysdk/UnityEngine/UIElements/MeshWriteDataInterface.h"
#include "unitysdk/UnityEngine/UIElements/Vertex.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/Vector4.h"

#define UNITYENGINE_UIELEMENTS_MESHBUILDERNATIVE_MAKEBORDER_INJECTED_OFFSET UNITYSDK_OFFSET(0x15206B60)
#define UNITYENGINE_UIELEMENTS_MESHBUILDERNATIVE_MAKEBORDER_OFFSET UNITYSDK_OFFSET(0x15206B10)
#define UNITYENGINE_UIELEMENTS_MESHBUILDERNATIVE_MAKESOLIDRECT_INJECTED_OFFSET UNITYSDK_OFFSET(0x15206AB0)
#define UNITYENGINE_UIELEMENTS_MESHBUILDERNATIVE_MAKESOLIDRECT_OFFSET UNITYSDK_OFFSET(0x15206AC0)
#define UNITYENGINE_UIELEMENTS_MESHBUILDERNATIVE_MAKETEXTUREDRECT_INJECTED_OFFSET UNITYSDK_OFFSET(0x15206BC0)
#define UNITYENGINE_UIELEMENTS_MESHBUILDERNATIVE_MAKETEXTUREDRECT_OFFSET UNITYSDK_OFFSET(0x15206B70)
#define UNITYENGINE_UIELEMENTS_MESHBUILDERNATIVE_MAKEVECTORGRAPHICS9SLICEBACKGROUND_INJECTED_OFFSET UNITYSDK_OFFSET(0x15206BD0)
#define UNITYENGINE_UIELEMENTS_MESHBUILDERNATIVE_MAKEVECTORGRAPHICS9SLICEBACKGROUND_OFFSET UNITYSDK_OFFSET(0x15206BE0)
#define UNITYENGINE_UIELEMENTS_MESHBUILDERNATIVE_MAKEVECTORGRAPHICSSTRETCHBACKGROUND_INJECTED_OFFSET UNITYSDK_OFFSET(0x15206C70)
#define UNITYENGINE_UIELEMENTS_MESHBUILDERNATIVE_MAKEVECTORGRAPHICSSTRETCHBACKGROUND_OFFSET UNITYSDK_OFFSET(0x15206C80)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int MeshBuilderNative_TypeDefinitionIndex = 48801;

	class MeshBuilderNative : public ::System::Object
	{
	public:
		static ::System::Void MakeSolidRect_Injected(::UnityEngine::UIElements::MeshBuilderNative_NativeRectParams& ACF128751E580AF7, ::System::Single FF22D43D2ADB6E22, ::UnityEngine::UIElements::MeshWriteDataInterface& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::MeshBuilderNative_NativeRectParams&, ::System::Single, ::UnityEngine::UIElements::MeshWriteDataInterface&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MESHBUILDERNATIVE_MAKESOLIDRECT_INJECTED_OFFSET))(ACF128751E580AF7, FF22D43D2ADB6E22, B8B007D6F7F41854);
		}

		static ::UnityEngine::UIElements::MeshWriteDataInterface MakeSolidRect(::UnityEngine::UIElements::MeshBuilderNative_NativeRectParams ACF128751E580AF7, ::System::Single FF22D43D2ADB6E22)
		{
			return ((::UnityEngine::UIElements::MeshWriteDataInterface(*)(::UnityEngine::UIElements::MeshBuilderNative_NativeRectParams, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MESHBUILDERNATIVE_MAKESOLIDRECT_OFFSET))(ACF128751E580AF7, FF22D43D2ADB6E22);
		}

		static ::UnityEngine::UIElements::MeshWriteDataInterface MakeBorder(::UnityEngine::UIElements::MeshBuilderNative_NativeBorderParams A81FB758F49B6A14, ::System::Single FF22D43D2ADB6E22)
		{
			return ((::UnityEngine::UIElements::MeshWriteDataInterface(*)(::UnityEngine::UIElements::MeshBuilderNative_NativeBorderParams, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MESHBUILDERNATIVE_MAKEBORDER_OFFSET))(A81FB758F49B6A14, FF22D43D2ADB6E22);
		}

		static ::UnityEngine::UIElements::MeshWriteDataInterface MakeTexturedRect(::UnityEngine::UIElements::MeshBuilderNative_NativeRectParams ACF128751E580AF7, ::System::Single FF22D43D2ADB6E22)
		{
			return ((::UnityEngine::UIElements::MeshWriteDataInterface(*)(::UnityEngine::UIElements::MeshBuilderNative_NativeRectParams, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MESHBUILDERNATIVE_MAKETEXTUREDRECT_OFFSET))(ACF128751E580AF7, FF22D43D2ADB6E22);
		}

		static ::System::Void MakeBorder_Injected(::UnityEngine::UIElements::MeshBuilderNative_NativeBorderParams& A81FB758F49B6A14, ::System::Single FF22D43D2ADB6E22, ::UnityEngine::UIElements::MeshWriteDataInterface& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::MeshBuilderNative_NativeBorderParams&, ::System::Single, ::UnityEngine::UIElements::MeshWriteDataInterface&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MESHBUILDERNATIVE_MAKEBORDER_INJECTED_OFFSET))(A81FB758F49B6A14, FF22D43D2ADB6E22, B8B007D6F7F41854);
		}

		static ::System::Void MakeVectorGraphics9SliceBackground_Injected(::Il2CppArray<::UnityEngine::UIElements::Vertex>* A98C2AC93E75457B, ::Il2CppArray<::System::UInt16>* BE1734027ADA4515, ::System::Single AB7AAFF80D0B5D97, ::System::Single B91978D30E44F0BE, ::UnityEngine::Rect& A370F9E8F1C57E6F, ::UnityEngine::Vector4& E7B8DFB4A68F728B, ::UnityEngine::Color& B1BD931303BBAA6F, ::UnityEngine::UIElements::MeshBuilderNative_NativeColorPage& EEE4F8A3C0F564AD, ::System::Int32 A782F7D098E09E48, ::UnityEngine::UIElements::MeshWriteDataInterface& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::Il2CppArray<::UnityEngine::UIElements::Vertex>*, ::Il2CppArray<::System::UInt16>*, ::System::Single, ::System::Single, ::UnityEngine::Rect&, ::UnityEngine::Vector4&, ::UnityEngine::Color&, ::UnityEngine::UIElements::MeshBuilderNative_NativeColorPage&, ::System::Int32, ::UnityEngine::UIElements::MeshWriteDataInterface&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MESHBUILDERNATIVE_MAKEVECTORGRAPHICS9SLICEBACKGROUND_INJECTED_OFFSET))(A98C2AC93E75457B, BE1734027ADA4515, AB7AAFF80D0B5D97, B91978D30E44F0BE, A370F9E8F1C57E6F, E7B8DFB4A68F728B, B1BD931303BBAA6F, EEE4F8A3C0F564AD, A782F7D098E09E48, B8B007D6F7F41854);
		}

		static ::UnityEngine::UIElements::MeshWriteDataInterface MakeVectorGraphics9SliceBackground(::Il2CppArray<::UnityEngine::UIElements::Vertex>* A98C2AC93E75457B, ::Il2CppArray<::System::UInt16>* BE1734027ADA4515, ::System::Single AB7AAFF80D0B5D97, ::System::Single B91978D30E44F0BE, ::UnityEngine::Rect A370F9E8F1C57E6F, ::UnityEngine::Vector4 E7B8DFB4A68F728B, ::UnityEngine::Color B1BD931303BBAA6F, ::UnityEngine::UIElements::MeshBuilderNative_NativeColorPage EEE4F8A3C0F564AD, ::System::Int32 A782F7D098E09E48)
		{
			return ((::UnityEngine::UIElements::MeshWriteDataInterface(*)(::Il2CppArray<::UnityEngine::UIElements::Vertex>*, ::Il2CppArray<::System::UInt16>*, ::System::Single, ::System::Single, ::UnityEngine::Rect, ::UnityEngine::Vector4, ::UnityEngine::Color, ::UnityEngine::UIElements::MeshBuilderNative_NativeColorPage, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MESHBUILDERNATIVE_MAKEVECTORGRAPHICS9SLICEBACKGROUND_OFFSET))(A98C2AC93E75457B, BE1734027ADA4515, AB7AAFF80D0B5D97, B91978D30E44F0BE, A370F9E8F1C57E6F, E7B8DFB4A68F728B, B1BD931303BBAA6F, EEE4F8A3C0F564AD, A782F7D098E09E48);
		}

		static ::System::Void MakeVectorGraphicsStretchBackground_Injected(::Il2CppArray<::UnityEngine::UIElements::Vertex>* A98C2AC93E75457B, ::Il2CppArray<::System::UInt16>* BE1734027ADA4515, ::System::Single AB7AAFF80D0B5D97, ::System::Single B91978D30E44F0BE, ::UnityEngine::Rect& A370F9E8F1C57E6F, ::UnityEngine::Rect& FF0DC019A003D159, ::UnityEngine::ScaleMode A34096280C159720, ::UnityEngine::Color& B1BD931303BBAA6F, ::UnityEngine::UIElements::MeshBuilderNative_NativeColorPage& EEE4F8A3C0F564AD, ::System::Int32 A782F7D098E09E48, ::System::Int32& FDC927305C7D5FE4, ::System::Int32& B4F01A88DCE912B3, ::UnityEngine::UIElements::MeshWriteDataInterface& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::Il2CppArray<::UnityEngine::UIElements::Vertex>*, ::Il2CppArray<::System::UInt16>*, ::System::Single, ::System::Single, ::UnityEngine::Rect&, ::UnityEngine::Rect&, ::UnityEngine::ScaleMode, ::UnityEngine::Color&, ::UnityEngine::UIElements::MeshBuilderNative_NativeColorPage&, ::System::Int32, ::System::Int32&, ::System::Int32&, ::UnityEngine::UIElements::MeshWriteDataInterface&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MESHBUILDERNATIVE_MAKEVECTORGRAPHICSSTRETCHBACKGROUND_INJECTED_OFFSET))(A98C2AC93E75457B, BE1734027ADA4515, AB7AAFF80D0B5D97, B91978D30E44F0BE, A370F9E8F1C57E6F, FF0DC019A003D159, A34096280C159720, B1BD931303BBAA6F, EEE4F8A3C0F564AD, A782F7D098E09E48, FDC927305C7D5FE4, B4F01A88DCE912B3, B8B007D6F7F41854);
		}

		static ::UnityEngine::UIElements::MeshWriteDataInterface MakeVectorGraphicsStretchBackground(::Il2CppArray<::UnityEngine::UIElements::Vertex>* A98C2AC93E75457B, ::Il2CppArray<::System::UInt16>* BE1734027ADA4515, ::System::Single AB7AAFF80D0B5D97, ::System::Single B91978D30E44F0BE, ::UnityEngine::Rect A370F9E8F1C57E6F, ::UnityEngine::Rect FF0DC019A003D159, ::UnityEngine::ScaleMode A34096280C159720, ::UnityEngine::Color B1BD931303BBAA6F, ::UnityEngine::UIElements::MeshBuilderNative_NativeColorPage EEE4F8A3C0F564AD, ::System::Int32 A782F7D098E09E48, ::System::Int32& FDC927305C7D5FE4, ::System::Int32& B4F01A88DCE912B3)
		{
			return ((::UnityEngine::UIElements::MeshWriteDataInterface(*)(::Il2CppArray<::UnityEngine::UIElements::Vertex>*, ::Il2CppArray<::System::UInt16>*, ::System::Single, ::System::Single, ::UnityEngine::Rect, ::UnityEngine::Rect, ::UnityEngine::ScaleMode, ::UnityEngine::Color, ::UnityEngine::UIElements::MeshBuilderNative_NativeColorPage, ::System::Int32, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MESHBUILDERNATIVE_MAKEVECTORGRAPHICSSTRETCHBACKGROUND_OFFSET))(A98C2AC93E75457B, BE1734027ADA4515, AB7AAFF80D0B5D97, B91978D30E44F0BE, A370F9E8F1C57E6F, FF0DC019A003D159, A34096280C159720, B1BD931303BBAA6F, EEE4F8A3C0F564AD, A782F7D098E09E48, FDC927305C7D5FE4, B4F01A88DCE912B3);
		}

		static ::System::Void MakeTexturedRect_Injected(::UnityEngine::UIElements::MeshBuilderNative_NativeRectParams& ACF128751E580AF7, ::System::Single FF22D43D2ADB6E22, ::UnityEngine::UIElements::MeshWriteDataInterface& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::MeshBuilderNative_NativeRectParams&, ::System::Single, ::UnityEngine::UIElements::MeshWriteDataInterface&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MESHBUILDERNATIVE_MAKETEXTUREDRECT_INJECTED_OFFSET))(ACF128751E580AF7, FF22D43D2ADB6E22, B8B007D6F7F41854);
		}
	};
}
