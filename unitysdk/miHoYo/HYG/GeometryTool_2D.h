#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_GEOMETRYTOOL_2D_CONTAINS_1_OFFSET UNITYSDK_OFFSET(0xBF7ED90)
#define MIHOYO_HYG_GEOMETRYTOOL_2D_CONTAINS_OFFSET UNITYSDK_OFFSET(0xBF7ECC0)
#define MIHOYO_HYG_GEOMETRYTOOL_2D_GETUNIFORMPARTITIONTILES_OFFSET UNITYSDK_OFFSET(0xBF7EF10)
#define MIHOYO_HYG_GEOMETRYTOOL_2D_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xBF80220)
#define MIHOYO_HYG_GEOMETRYTOOL_2D__CTOR_OFFSET UNITYSDK_OFFSET(0xBF7FAD0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GeometryTool_2D_TypeDefinitionIndex = 11235;

	class GeometryTool_2D : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* shapes; // 0x20
		::System::Boolean disableGizmos; // 0x28
		::System::Byte _padding0[0x3];
		::UnityEngine::Color gizmosColor; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GEOMETRYTOOL_2D__CTOR_OFFSET))(this);
		}

		::System::Boolean Contains(::UnityEngine::Vector3 A1B6624EDD6BB55A)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GEOMETRYTOOL_2D_CONTAINS_OFFSET))(this, A1B6624EDD6BB55A);
		}

		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* GetUniformPartitionTiles(::UnityEngine::Vector2 B4DB1F7CCAD67B9A)
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::Vector3>*(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GEOMETRYTOOL_2D_GETUNIFORMPARTITIONTILES_OFFSET))(this, B4DB1F7CCAD67B9A);
		}

		::System::Boolean Contains_1(::UnityEngine::Vector2 A1B6624EDD6BB55A)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GEOMETRYTOOL_2D_CONTAINS_1_OFFSET))(this, A1B6624EDD6BB55A);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GEOMETRYTOOL_2D_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}
	};
}
