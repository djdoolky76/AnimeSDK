#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ProceduralBiomeLayer.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ProceduralScatterType.h"
#include "unitysdk/miHoYo/HYG/VegetationLayerConfig.h"
#include "unitysdk/A6DD78AF4E861FFD.h"
#include "unitysdk/B6C0E97B6B4E479B.h"
#include "unitysdk/F32A97B05EEEF073_F49C5EF76796B3FA.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"
#include "unitysdk/miHoYo/HYG/Tile/TileFeature.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace miHoYo::HYG::Tile { class TGridCtrl; }

#define MIHOYO_HYG_DEFAULTGRASSLAYERCONFIG_A0AEE2A3372F93E9_OFFSET UNITYSDK_OFFSET(0xCBA51C0)
#define MIHOYO_HYG_DEFAULTGRASSLAYERCONFIG_A72E211355E0F344_OFFSET UNITYSDK_OFFSET(0xCBA5200)
#define MIHOYO_HYG_DEFAULTGRASSLAYERCONFIG_AA270F4380FAA96D_OFFSET UNITYSDK_OFFSET(0xCBA5390)
#define MIHOYO_HYG_DEFAULTGRASSLAYERCONFIG_AE8C1C89B39E6587_OFFSET UNITYSDK_OFFSET(0xCBA5250)
#define MIHOYO_HYG_DEFAULTGRASSLAYERCONFIG_B205E3EE2EC9E566_OFFSET UNITYSDK_OFFSET(0xCBA5210)
#define MIHOYO_HYG_DEFAULTGRASSLAYERCONFIG_B75EE87B91D13187_OFFSET UNITYSDK_OFFSET(0xCBA5220)
#define MIHOYO_HYG_DEFAULTGRASSLAYERCONFIG_B9ED9EB1591EB0BC_OFFSET UNITYSDK_OFFSET(0xCBA5270)
#define MIHOYO_HYG_DEFAULTGRASSLAYERCONFIG_BCB06FBDDA5ED809_OFFSET UNITYSDK_OFFSET(0xCBA5240)
#define MIHOYO_HYG_DEFAULTGRASSLAYERCONFIG_E2C7714C3E6D48E0_OFFSET UNITYSDK_OFFSET(0xCBA51E0)
#define MIHOYO_HYG_DEFAULTGRASSLAYERCONFIG_ED7B621D368D9D90_OFFSET UNITYSDK_OFFSET(0xCBA5260)
#define MIHOYO_HYG_DEFAULTGRASSLAYERCONFIG_EED5E3D07C5B879D_OFFSET UNITYSDK_OFFSET(0xCBA53B0)
#define MIHOYO_HYG_DEFAULTGRASSLAYERCONFIG_F3EA6DA1E5177C1D_OFFSET UNITYSDK_OFFSET(0xCBA53D0)
#define MIHOYO_HYG_DEFAULTGRASSLAYERCONFIG_F4A1B45465B9CC87_OFFSET UNITYSDK_OFFSET(0xCBA53A0)
#define MIHOYO_HYG_DEFAULTGRASSLAYERCONFIG_F99518CFEE36F16E_OFFSET UNITYSDK_OFFSET(0xCBA5C70)
#define MIHOYO_HYG_DEFAULTGRASSLAYERCONFIG_FA8EF4EA678D9BE9_OFFSET UNITYSDK_OFFSET(0xCBA51B0)
#define MIHOYO_HYG_DEFAULTGRASSLAYERCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xCBA5D10)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int DefaultGrassLayerConfig_TypeDefinitionIndex = 15534;

	class DefaultGrassLayerConfig : public ::miHoYo::HYG::VegetationLayerConfig
	{
	public:
		::System::Single generateMinElevation; // 0x28
		::System::Single mainGrassDensity; // 0x2C
		::System::Single mainGrassRange; // 0x30
		::System::Boolean enableStarGrass; // 0x34
		::System::Byte _padding0[0x3];
		::System::Single starGrassDensity; // 0x38
		::System::Single starGrassRange; // 0x3C
		::System::Boolean enableEdgeGrass; // 0x40
		::System::Byte _padding1[0x7];
		::UnityEngine::Material* _baseMaterial; // 0x48
		::UnityEngine::Material* _starMaterial; // 0x50
		::System::Collections::Generic::List_1<::UnityEngine::Mesh*>* F240DC6198DAAE77; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DEFAULTGRASSLAYERCONFIG__CTOR_OFFSET))(this);
		}

		::System::Single FA8EF4EA678D9BE9()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DEFAULTGRASSLAYERCONFIG_FA8EF4EA678D9BE9_OFFSET))(this);
		}

		static ::System::Boolean A0AEE2A3372F93E9(::miHoYo::HYG::Tile::TVector2Int B417D22EC1C1CFE3, ::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Tile::TVector2Int, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DEFAULTGRASSLAYERCONFIG_A0AEE2A3372F93E9_OFFSET))(B417D22EC1C1CFE3, F0C4195D45FF4AC5);
		}

		static ::System::Boolean E2C7714C3E6D48E0(::miHoYo::HYG::Tile::TVector2Int B417D22EC1C1CFE3, ::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Tile::TVector2Int, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DEFAULTGRASSLAYERCONFIG_E2C7714C3E6D48E0_OFFSET))(B417D22EC1C1CFE3, F0C4195D45FF4AC5);
		}

		::System::Single A72E211355E0F344()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DEFAULTGRASSLAYERCONFIG_A72E211355E0F344_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::ProceduralScatterType B205E3EE2EC9E566()
		{
			return ((::UnityEngine::Rendering::Universal::ProceduralScatterType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DEFAULTGRASSLAYERCONFIG_B205E3EE2EC9E566_OFFSET))(this);
		}

		::System::Nullable_1<::UnityEngine::Rendering::Universal::ProceduralBiomeLayer> B75EE87B91D13187()
		{
			return ((::System::Nullable_1<::UnityEngine::Rendering::Universal::ProceduralBiomeLayer>(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DEFAULTGRASSLAYERCONFIG_B75EE87B91D13187_OFFSET))(this);
		}

		::UnityEngine::Material* BCB06FBDDA5ED809()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DEFAULTGRASSLAYERCONFIG_BCB06FBDDA5ED809_OFFSET))(this);
		}

		::System::Single AE8C1C89B39E6587()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DEFAULTGRASSLAYERCONFIG_AE8C1C89B39E6587_OFFSET))(this);
		}

		::System::Single ED7B621D368D9D90()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DEFAULTGRASSLAYERCONFIG_ED7B621D368D9D90_OFFSET))(this);
		}

		::System::Boolean B9ED9EB1591EB0BC(::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7, ::miHoYo::HYG::Tile::TVector2Int B5F9B0D59C9B2BF4, ::B6C0E97B6B4E479B F541082FC40D39FC, ::miHoYo::HYG::Tile::TileFeature A1B5E57D0813E720, ::A6DD78AF4E861FFD BC7181DB0889835D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TGridCtrl*, ::miHoYo::HYG::Tile::TVector2Int, ::B6C0E97B6B4E479B, ::miHoYo::HYG::Tile::TileFeature, ::A6DD78AF4E861FFD))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DEFAULTGRASSLAYERCONFIG_B9ED9EB1591EB0BC_OFFSET))(this, F40299133D2841E7, B5F9B0D59C9B2BF4, F541082FC40D39FC, A1B5E57D0813E720, BC7181DB0889835D);
		}

		::UnityEngine::Rendering::Universal::ProceduralBiomeLayer AA270F4380FAA96D()
		{
			return ((::UnityEngine::Rendering::Universal::ProceduralBiomeLayer(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DEFAULTGRASSLAYERCONFIG_AA270F4380FAA96D_OFFSET))(this);
		}

		::UnityEngine::Material* F4A1B45465B9CC87()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DEFAULTGRASSLAYERCONFIG_F4A1B45465B9CC87_OFFSET))(this);
		}

		static ::System::Boolean EED5E3D07C5B879D(::miHoYo::HYG::Tile::TVector2Int B417D22EC1C1CFE3, ::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Tile::TVector2Int, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DEFAULTGRASSLAYERCONFIG_EED5E3D07C5B879D_OFFSET))(B417D22EC1C1CFE3, F0C4195D45FF4AC5);
		}

		::System::Boolean F3EA6DA1E5177C1D(::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7, ::F32A97B05EEEF073_F49C5EF76796B3FA F505270ED0150035, ::miHoYo::HYG::Tile::TVector2Int B5F9B0D59C9B2BF4, ::miHoYo::HYG::Tile::TVector2Int EEA540914953C5DE, ::B6C0E97B6B4E479B F541082FC40D39FC, ::miHoYo::HYG::Tile::TileFeature A1B5E57D0813E720, ::A6DD78AF4E861FFD BC7181DB0889835D, ::System::UInt16& F6D215904941B06F)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TGridCtrl*, ::F32A97B05EEEF073_F49C5EF76796B3FA, ::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::Tile::TVector2Int, ::B6C0E97B6B4E479B, ::miHoYo::HYG::Tile::TileFeature, ::A6DD78AF4E861FFD, ::System::UInt16&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DEFAULTGRASSLAYERCONFIG_F3EA6DA1E5177C1D_OFFSET))(this, F40299133D2841E7, F505270ED0150035, B5F9B0D59C9B2BF4, EEA540914953C5DE, F541082FC40D39FC, A1B5E57D0813E720, BC7181DB0889835D, F6D215904941B06F);
		}

		::System::Collections::Generic::List_1<::UnityEngine::Mesh*>* F99518CFEE36F16E()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::Mesh*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DEFAULTGRASSLAYERCONFIG_F99518CFEE36F16E_OFFSET))(this);
		}
	};
}
