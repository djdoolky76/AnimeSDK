#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"
#include "unitysdk/miHoYo/HYG/Tile/TileFeature.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MIHOYO_HYG_MESHINGUTIL_TILEPREDICATE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xBFC4980)
#define MIHOYO_HYG_MESHINGUTIL_TILEPREDICATE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xBFC4A00)
#define MIHOYO_HYG_MESHINGUTIL_TILEPREDICATE_INVOKE_OFFSET UNITYSDK_OFFSET(0xBFC4970)
#define MIHOYO_HYG_MESHINGUTIL_TILEPREDICATE__CTOR_OFFSET UNITYSDK_OFFSET(0xBFC4900)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MeshingUtil_TilePredicate_TypeDefinitionIndex = 1215;

	class MeshingUtil_TilePredicate : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHINGUTIL_TILEPREDICATE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Boolean Invoke(::miHoYo::HYG::Tile::TVector2Int B5F9B0D59C9B2BF4, ::miHoYo::HYG::Tile::TileFeature A1B5E57D0813E720)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::Tile::TileFeature))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHINGUTIL_TILEPREDICATE_INVOKE_OFFSET))(this, B5F9B0D59C9B2BF4, A1B5E57D0813E720);
		}

		::System::IAsyncResult* BeginInvoke(::miHoYo::HYG::Tile::TVector2Int B5F9B0D59C9B2BF4, ::miHoYo::HYG::Tile::TileFeature A1B5E57D0813E720, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::Tile::TileFeature, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHINGUTIL_TILEPREDICATE_BEGININVOKE_OFFSET))(this, B5F9B0D59C9B2BF4, A1B5E57D0813E720, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Boolean EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHINGUTIL_TILEPREDICATE_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
