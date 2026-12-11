#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { template <typename T> class RectQuadTree_1; }

#define MIHOYO_HYG_TILE_MESHSURFACEPREVIEWTOOL_DRAW_OFFSET UNITYSDK_OFFSET(0xB374860)
#define MIHOYO_HYG_TILE_MESHSURFACEPREVIEWTOOL_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xB375030)
#define MIHOYO_HYG_TILE_MESHSURFACEPREVIEWTOOL_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0xB3750E0)
#define MIHOYO_HYG_TILE_MESHSURFACEPREVIEWTOOL_REBUILDQUADTREE_OFFSET UNITYSDK_OFFSET(0xB3744E0)
#define MIHOYO_HYG_TILE_MESHSURFACEPREVIEWTOOL_SHOW_OFFSET UNITYSDK_OFFSET(0xB374ED0)
#define MIHOYO_HYG_TILE_MESHSURFACEPREVIEWTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xB375000)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int MeshSurfacePreviewTool_TypeDefinitionIndex = 7250;

	class MeshSurfacePreviewTool : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Single cubeSize; // 0x20
		::System::Single normalLen; // 0x24
		::System::Boolean drawWhenSelected; // 0x28
		::System::Boolean drawAllPoints; // 0x29
		::System::Boolean drawSimplifiedPointsQuadTreeRect; // 0x2A
		::System::Boolean drawSimplifiedPointsQuadTreeElem; // 0x2B
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::System::Object*>* allPoints; // 0x30
		::System::Collections::Generic::List_1<::System::Object*>* simplifiedPoints; // 0x38
		::miHoYo::HYG::RectQuadTree_1<::System::Object*>* simplifiedPointsQuadTree; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_MESHSURFACEPREVIEWTOOL__CTOR_OFFSET))(this);
		}

		::System::Void RebuildQuadTree()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_MESHSURFACEPREVIEWTOOL_REBUILDQUADTREE_OFFSET))(this);
		}

		::System::Void Draw()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_MESHSURFACEPREVIEWTOOL_DRAW_OFFSET))(this);
		}

		::System::Void Show(::System::Collections::Generic::List_1<::System::Object*>* B0226ECD4CB95259, ::System::Collections::Generic::List_1<::System::Object*>* E46673161A813014)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_MESHSURFACEPREVIEWTOOL_SHOW_OFFSET))(this, B0226ECD4CB95259, E46673161A813014);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_MESHSURFACEPREVIEWTOOL_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void OnDrawGizmos()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_MESHSURFACEPREVIEWTOOL_ONDRAWGIZMOS_OFFSET))(this);
		}
	};
}
