#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Mesh; }

#define MIHOYO_HYG_CSG_BAKEDCSGBRUSHTOOL_BAKE_OFFSET UNITYSDK_OFFSET(0xCFB8610)
#define MIHOYO_HYG_CSG_BAKEDCSGBRUSHTOOL_CLEARBAKEDDATA_OFFSET UNITYSDK_OFFSET(0xCFB8C00)
#define MIHOYO_HYG_CSG_BAKEDCSGBRUSHTOOL_GET_BAKEDVERTICES_OFFSET UNITYSDK_OFFSET(0xCFB7ED0)
#define MIHOYO_HYG_CSG_BAKEDCSGBRUSHTOOL_GET_ISBAKED_OFFSET UNITYSDK_OFFSET(0xCFB8600)
#define MIHOYO_HYG_CSG_BAKEDCSGBRUSHTOOL_GET_LOCALBOUNDS_OFFSET UNITYSDK_OFFSET(0xCFB8D80)
#define MIHOYO_HYG_CSG_BAKEDCSGBRUSHTOOL_GET_TRIANGLECOUNT_OFFSET UNITYSDK_OFFSET(0xCFB85C0)
#define MIHOYO_HYG_CSG_BAKEDCSGBRUSHTOOL_GET_WORLDBOUNDS_OFFSET UNITYSDK_OFFSET(0xCFB7940)
#define MIHOYO_HYG_CSG_BAKEDCSGBRUSHTOOL_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0xCFB7EE0)
#define MIHOYO_HYG_CSG_BAKEDCSGBRUSHTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xCFB8CD0)

namespace miHoYo::HYG::CSG
{
	inline static constexpr unsigned int BakedCSGBrushTool_TypeDefinitionIndex = 17070;

	class BakedCSGBrushTool : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Boolean _isBaked; // 0x20
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::List_1<::System::Object*>* _bakedVertices; // 0x28
		::UnityEngine::Bounds _localBounds; // 0x30
		::System::Boolean _drawGizmos; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_BAKEDCSGBRUSHTOOL__CTOR_OFFSET))(this);
		}

		::UnityEngine::Bounds get_WorldBounds()
		{
			return ((::UnityEngine::Bounds(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_BAKEDCSGBRUSHTOOL_GET_WORLDBOUNDS_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::Object*>* get_BakedVertices()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_BAKEDCSGBRUSHTOOL_GET_BAKEDVERTICES_OFFSET))(this);
		}

		::System::Void OnDrawGizmos()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_BAKEDCSGBRUSHTOOL_ONDRAWGIZMOS_OFFSET))(this);
		}

		::System::Int32 get_TriangleCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_BAKEDCSGBRUSHTOOL_GET_TRIANGLECOUNT_OFFSET))(this);
		}

		::System::Boolean get_IsBaked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_BAKEDCSGBRUSHTOOL_GET_ISBAKED_OFFSET))(this);
		}

		::System::Boolean Bake(::UnityEngine::Mesh* F13E4F6881490E0C, ::System::Int32 F65A647018CB24A5)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Mesh*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_BAKEDCSGBRUSHTOOL_BAKE_OFFSET))(this, F13E4F6881490E0C, F65A647018CB24A5);
		}

		::System::Void ClearBakedData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_BAKEDCSGBRUSHTOOL_CLEARBAKEDDATA_OFFSET))(this);
		}

		::UnityEngine::Bounds get_LocalBounds()
		{
			return ((::UnityEngine::Bounds(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_BAKEDCSGBRUSHTOOL_GET_LOCALBOUNDS_OFFSET))(this);
		}
	};
}
