#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/BackgroundPosition.h"
#include "unitysdk/UnityEngine/UIElements/BackgroundRepeat.h"
#include "unitysdk/UnityEngine/UIElements/BackgroundSize.h"
#include "unitysdk/UnityEngine/UIElements/ColorPage.h"
#include "unitysdk/UnityEngine/UIElements/ContextType.h"
#include "unitysdk/UnityEngine/UIElements/MeshGenerationContext_MeshFlags.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/ScaleMode.h"
#include "unitysdk/UnityEngine/SpritePackingRotation.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/UnityEngine/UIElements/MeshBuilderNative_NativeRectParams.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class Sprite; }
namespace UnityEngine { class Texture; }
namespace UnityEngine::UIElements { class VectorImage; }

#define UNITYENGINE_UIELEMENTS_MESHGENERATIONCONTEXTUTILS_RECTANGLEPARAMS_ADJUSTSPRITEUVSFORSCALEMODE_OFFSET UNITYSDK_OFFSET(0x151F6DE0)
#define UNITYENGINE_UIELEMENTS_MESHGENERATIONCONTEXTUTILS_RECTANGLEPARAMS_ADJUSTUVSFORSCALEMODE_OFFSET UNITYSDK_OFFSET(0x151F6C30)
#define UNITYENGINE_UIELEMENTS_MESHGENERATIONCONTEXTUTILS_RECTANGLEPARAMS_APPLYPACKINGROTATION_OFFSET UNITYSDK_OFFSET(0x151F7440)
#define UNITYENGINE_UIELEMENTS_MESHGENERATIONCONTEXTUTILS_RECTANGLEPARAMS_COMPUTEGEOMRECT_OFFSET UNITYSDK_OFFSET(0x151F72C0)
#define UNITYENGINE_UIELEMENTS_MESHGENERATIONCONTEXTUTILS_RECTANGLEPARAMS_COMPUTEUVRECT_OFFSET UNITYSDK_OFFSET(0x151F7380)
#define UNITYENGINE_UIELEMENTS_MESHGENERATIONCONTEXTUTILS_RECTANGLEPARAMS_HASRADIUS_OFFSET UNITYSDK_OFFSET(0x151F7500)
#define UNITYENGINE_UIELEMENTS_MESHGENERATIONCONTEXTUTILS_RECTANGLEPARAMS_HASSLICES_OFFSET UNITYSDK_OFFSET(0x151F7580)
#define UNITYENGINE_UIELEMENTS_MESHGENERATIONCONTEXTUTILS_RECTANGLEPARAMS_MAKESPRITE_OFFSET UNITYSDK_OFFSET(0x151EF960)
#define UNITYENGINE_UIELEMENTS_MESHGENERATIONCONTEXTUTILS_RECTANGLEPARAMS_MAKETEXTURED_OFFSET UNITYSDK_OFFSET(0x151EF740)
#define UNITYENGINE_UIELEMENTS_MESHGENERATIONCONTEXTUTILS_RECTANGLEPARAMS_MAKEVECTORTEXTURED_OFFSET UNITYSDK_OFFSET(0x151F07F0)
#define UNITYENGINE_UIELEMENTS_MESHGENERATIONCONTEXTUTILS_RECTANGLEPARAMS_RECTINTERSECTION_OFFSET UNITYSDK_OFFSET(0x151F7250)
#define UNITYENGINE_UIELEMENTS_MESHGENERATIONCONTEXTUTILS_RECTANGLEPARAMS_TONATIVEPARAMS_OFFSET UNITYSDK_OFFSET(0x151F75D0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int MeshGenerationContextUtils_RectangleParams_TypeDefinitionIndex = 48718;

	struct alignas(8) MeshGenerationContextUtils_RectangleParams
	{
		::UnityEngine::Rect rect; // 0x10
		::UnityEngine::Rect uv; // 0x20
		::UnityEngine::Color color; // 0x30
		::UnityEngine::Rect subRect; // 0x40
		::UnityEngine::UIElements::BackgroundPosition backgroundPositionX; // 0x50
		::UnityEngine::UIElements::BackgroundPosition backgroundPositionY; // 0x5C
		::UnityEngine::UIElements::BackgroundRepeat backgroundRepeat; // 0x68
		::UnityEngine::UIElements::BackgroundSize backgroundSize; // 0x70
		::System::Byte _padding0[0x4];
		::UnityEngine::Texture* texture; // 0x88
		::UnityEngine::Sprite* sprite; // 0x90
		::UnityEngine::UIElements::VectorImage* vectorImage; // 0x98
		::UnityEngine::Material* material; // 0xA0
		::UnityEngine::ScaleMode scaleMode; // 0xA8
		::UnityEngine::Color playmodeTintColor; // 0xAC
		::UnityEngine::Vector2 topLeftRadius; // 0xBC
		::UnityEngine::Vector2 topRightRadius; // 0xC4
		::UnityEngine::Vector2 bottomRightRadius; // 0xCC
		::UnityEngine::Vector2 bottomLeftRadius; // 0xD4
		::UnityEngine::Vector2 contentSize; // 0xDC
		::UnityEngine::Vector2 textureSize; // 0xE4
		::System::Int32 leftSlice; // 0xEC
		::System::Int32 topSlice; // 0xF0
		::System::Int32 rightSlice; // 0xF4
		::System::Int32 bottomSlice; // 0xF8
		::System::Single sliceScale; // 0xFC
		::UnityEngine::Rect spriteGeomRect; // 0x100
		::UnityEngine::Vector4 rectInset; // 0x110
		::UnityEngine::UIElements::ColorPage colorPage; // 0x120
		::UnityEngine::UIElements::MeshGenerationContext_MeshFlags meshFlags; // 0x128

		static ::System::Void AdjustUVsForScaleMode(::UnityEngine::Rect E06BE1C1951878ED, ::UnityEngine::Rect B74AED55F30B21E9, ::UnityEngine::Texture* B8D498C47B287F78, ::UnityEngine::ScaleMode A34096280C159720, ::UnityEngine::Rect& E483016C71FA45E9, ::UnityEngine::Rect& A2310A6E49EB590C)
		{
			return ((::System::Void(*)(::UnityEngine::Rect, ::UnityEngine::Rect, ::UnityEngine::Texture*, ::UnityEngine::ScaleMode, ::UnityEngine::Rect&, ::UnityEngine::Rect&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MESHGENERATIONCONTEXTUTILS_RECTANGLEPARAMS_ADJUSTUVSFORSCALEMODE_OFFSET))(E06BE1C1951878ED, B74AED55F30B21E9, B8D498C47B287F78, A34096280C159720, E483016C71FA45E9, A2310A6E49EB590C);
		}

		static ::System::Void AdjustSpriteUVsForScaleMode(::UnityEngine::Rect BB2241C06539E172, ::UnityEngine::Rect F47AA55940135B8B, ::UnityEngine::Rect F84EDF53EAB8B5D5, ::UnityEngine::Sprite* E6FC202C970E78C9, ::UnityEngine::ScaleMode A34096280C159720, ::UnityEngine::Rect& E483016C71FA45E9, ::UnityEngine::Rect& A2310A6E49EB590C)
		{
			return ((::System::Void(*)(::UnityEngine::Rect, ::UnityEngine::Rect, ::UnityEngine::Rect, ::UnityEngine::Sprite*, ::UnityEngine::ScaleMode, ::UnityEngine::Rect&, ::UnityEngine::Rect&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MESHGENERATIONCONTEXTUTILS_RECTANGLEPARAMS_ADJUSTSPRITEUVSFORSCALEMODE_OFFSET))(BB2241C06539E172, F47AA55940135B8B, F84EDF53EAB8B5D5, E6FC202C970E78C9, A34096280C159720, E483016C71FA45E9, A2310A6E49EB590C);
		}

		static ::UnityEngine::Rect RectIntersection(::UnityEngine::Rect BF834F5665C88EA2, ::UnityEngine::Rect E127E220E7FA5ED0)
		{
			return ((::UnityEngine::Rect(*)(::UnityEngine::Rect, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MESHGENERATIONCONTEXTUTILS_RECTANGLEPARAMS_RECTINTERSECTION_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		static ::UnityEngine::Rect ComputeGeomRect(::UnityEngine::Sprite* E6FC202C970E78C9)
		{
			return ((::UnityEngine::Rect(*)(::UnityEngine::Sprite*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MESHGENERATIONCONTEXTUTILS_RECTANGLEPARAMS_COMPUTEGEOMRECT_OFFSET))(E6FC202C970E78C9);
		}

		static ::UnityEngine::Rect ComputeUVRect(::UnityEngine::Sprite* E6FC202C970E78C9)
		{
			return ((::UnityEngine::Rect(*)(::UnityEngine::Sprite*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MESHGENERATIONCONTEXTUTILS_RECTANGLEPARAMS_COMPUTEUVRECT_OFFSET))(E6FC202C970E78C9);
		}

		static ::UnityEngine::Rect ApplyPackingRotation(::UnityEngine::Rect B74AED55F30B21E9, ::UnityEngine::SpritePackingRotation B2FCE2F5AE4B192B)
		{
			return ((::UnityEngine::Rect(*)(::UnityEngine::Rect, ::UnityEngine::SpritePackingRotation))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MESHGENERATIONCONTEXTUTILS_RECTANGLEPARAMS_APPLYPACKINGROTATION_OFFSET))(B74AED55F30B21E9, B2FCE2F5AE4B192B);
		}

		/*
		static ::UnityEngine::UIElements::MeshGenerationContextUtils_RectangleParams MakeTextured(::UnityEngine::Rect E06BE1C1951878ED, ::UnityEngine::Rect B74AED55F30B21E9, ::UnityEngine::Texture* B8D498C47B287F78, ::UnityEngine::ScaleMode A34096280C159720, ::UnityEngine::UIElements::ContextType A5A36056872FD29F)
		{
			return ((::UnityEngine::UIElements::MeshGenerationContextUtils_RectangleParams(*)(::UnityEngine::Rect, ::UnityEngine::Rect, ::UnityEngine::Texture*, ::UnityEngine::ScaleMode, ::UnityEngine::UIElements::ContextType))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MESHGENERATIONCONTEXTUTILS_RECTANGLEPARAMS_MAKETEXTURED_OFFSET))(E06BE1C1951878ED, B74AED55F30B21E9, B8D498C47B287F78, A34096280C159720, A5A36056872FD29F);
		}
		*/

		/*
		static ::UnityEngine::UIElements::MeshGenerationContextUtils_RectangleParams MakeSprite(::UnityEngine::Rect BB2241C06539E172, ::UnityEngine::Rect A01C21A06BFB7400, ::UnityEngine::Sprite* E6FC202C970E78C9, ::UnityEngine::ScaleMode A34096280C159720, ::UnityEngine::UIElements::ContextType A5A36056872FD29F, ::System::Boolean A4FB9D6109DB29A2, ::UnityEngine::Vector4& E5311C0DEB8C3577, ::System::Boolean BEEBB8D029005C2E)
		{
			return ((::UnityEngine::UIElements::MeshGenerationContextUtils_RectangleParams(*)(::UnityEngine::Rect, ::UnityEngine::Rect, ::UnityEngine::Sprite*, ::UnityEngine::ScaleMode, ::UnityEngine::UIElements::ContextType, ::System::Boolean, ::UnityEngine::Vector4&, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MESHGENERATIONCONTEXTUTILS_RECTANGLEPARAMS_MAKESPRITE_OFFSET))(BB2241C06539E172, A01C21A06BFB7400, E6FC202C970E78C9, A34096280C159720, A5A36056872FD29F, A4FB9D6109DB29A2, E5311C0DEB8C3577, BEEBB8D029005C2E);
		}
		*/

		/*
		static ::UnityEngine::UIElements::MeshGenerationContextUtils_RectangleParams MakeVectorTextured(::UnityEngine::Rect E06BE1C1951878ED, ::UnityEngine::Rect B74AED55F30B21E9, ::UnityEngine::UIElements::VectorImage* B33F95AC1D999340, ::UnityEngine::ScaleMode A34096280C159720, ::UnityEngine::UIElements::ContextType A5A36056872FD29F)
		{
			return ((::UnityEngine::UIElements::MeshGenerationContextUtils_RectangleParams(*)(::UnityEngine::Rect, ::UnityEngine::Rect, ::UnityEngine::UIElements::VectorImage*, ::UnityEngine::ScaleMode, ::UnityEngine::UIElements::ContextType))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MESHGENERATIONCONTEXTUTILS_RECTANGLEPARAMS_MAKEVECTORTEXTURED_OFFSET))(E06BE1C1951878ED, B74AED55F30B21E9, B33F95AC1D999340, A34096280C159720, A5A36056872FD29F);
		}
		*/

		::System::Boolean HasRadius(::System::Single BBF52050894F2E54)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MESHGENERATIONCONTEXTUTILS_RECTANGLEPARAMS_HASRADIUS_OFFSET))(this, BBF52050894F2E54);
		}

		::System::Boolean HasSlices(::System::Single BBF52050894F2E54)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MESHGENERATIONCONTEXTUTILS_RECTANGLEPARAMS_HASSLICES_OFFSET))(this, BBF52050894F2E54);
		}

		::UnityEngine::UIElements::MeshBuilderNative_NativeRectParams ToNativeParams(::UnityEngine::Rect B7C810912CCCBEA0)
		{
			return ((::UnityEngine::UIElements::MeshBuilderNative_NativeRectParams(*)(::PVOID, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MESHGENERATIONCONTEXTUTILS_RECTANGLEPARAMS_TONATIVEPARAMS_OFFSET))(this, B7C810912CCCBEA0);
		}
	};
}
