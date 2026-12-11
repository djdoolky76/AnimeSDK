#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tile/OverlayFeature.h"
#include "unitysdk/miHoYo/HYG/Tile/TileRotation.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Tile { class OverlayContents; }

#define MIHOYO_HYG_OVERLAYCONFIG_CALCULATEPRIORITYCOLOR_OFFSET UNITYSDK_OFFSET(0xD12BAF0)
#define MIHOYO_HYG_OVERLAYCONFIG_CLEAR_OFFSET UNITYSDK_OFFSET(0xD12C310)
#define MIHOYO_HYG_OVERLAYCONFIG_GETOVERLAYCONTENTS_OFFSET UNITYSDK_OFFSET(0xD12C520)
#define MIHOYO_HYG_OVERLAYCONFIG_ROTATETILECONFIGBY_OFFSET UNITYSDK_OFFSET(0xD12BDB0)
#define MIHOYO_HYG_OVERLAYCONFIG_TRYCONVERTTILEPREFABTOTILEBATCHRENDERERGROUP_OFFSET UNITYSDK_OFFSET(0xD12C1C0)
#define MIHOYO_HYG_OVERLAYCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xD12BD20)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int OverlayConfig_TypeDefinitionIndex = 17371;

	class OverlayConfig : public ::System::Object
	{
	public:
		::miHoYo::HYG::Tile::OverlayFeature overlayFeature; // 0x10
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::OverlayContents*>* variations; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERLAYCONFIG__CTOR_OFFSET))(this);
		}

		::UnityEngine::Color CalculatePriorityColor()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERLAYCONFIG_CALCULATEPRIORITYCOLOR_OFFSET))(this);
		}

		::miHoYo::HYG::OverlayConfig* RotateTileConfigBy(::miHoYo::HYG::Tile::TileRotation F9AC7FD4902050F5)
		{
			return ((::miHoYo::HYG::OverlayConfig*(*)(::PVOID, ::miHoYo::HYG::Tile::TileRotation))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERLAYCONFIG_ROTATETILECONFIGBY_OFFSET))(this, F9AC7FD4902050F5);
		}

		::System::Void TryConvertTilePrefabToTileBatchRendererGroup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERLAYCONFIG_TRYCONVERTTILEPREFABTOTILEBATCHRENDERERGROUP_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERLAYCONFIG_CLEAR_OFFSET))(this);
		}

		::miHoYo::HYG::Tile::OverlayContents* GetOverlayContents(::System::Int32 F27BF6AC18F5833B)
		{
			return ((::miHoYo::HYG::Tile::OverlayContents*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERLAYCONFIG_GETOVERLAYCONTENTS_OFFSET))(this, F27BF6AC18F5833B);
		}
	};
}
