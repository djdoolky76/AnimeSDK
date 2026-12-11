#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ProceduralBiomeLayer.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ProceduralScatterType.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/miHoYo/HYG/TidalFlatGrassLayerConfig_NoiseChannel.h"
#include "unitysdk/miHoYo/HYG/VegetationLayerConfig.h"
#include "unitysdk/A6DD78AF4E861FFD.h"
#include "unitysdk/B6C0E97B6B4E479B.h"
#include "unitysdk/F32A97B05EEEF073_F49C5EF76796B3FA.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"
#include "unitysdk/miHoYo/HYG/Tile/TileFeature.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class Texture2D; }
namespace miHoYo::HYG::Tile { class TGridCtrl; }

#define MIHOYO_HYG_TIDALFLATGRASSLAYERCONFIG_A6AB0BF27F7B077C_OFFSET UNITYSDK_OFFSET(0xD076790)
#define MIHOYO_HYG_TIDALFLATGRASSLAYERCONFIG_A72E211355E0F344_OFFSET UNITYSDK_OFFSET(0xD077130)
#define MIHOYO_HYG_TIDALFLATGRASSLAYERCONFIG_AA270F4380FAA96D_OFFSET UNITYSDK_OFFSET(0xD0771F0)
#define MIHOYO_HYG_TIDALFLATGRASSLAYERCONFIG_AB660BE01EAC46F4_OFFSET UNITYSDK_OFFSET(0xD0773B0)
#define MIHOYO_HYG_TIDALFLATGRASSLAYERCONFIG_AE8C1C89B39E6587_OFFSET UNITYSDK_OFFSET(0xD0767E0)
#define MIHOYO_HYG_TIDALFLATGRASSLAYERCONFIG_B205E3EE2EC9E566_OFFSET UNITYSDK_OFFSET(0xD077140)
#define MIHOYO_HYG_TIDALFLATGRASSLAYERCONFIG_B4B77842CF7978C6_OFFSET UNITYSDK_OFFSET(0xD075D90)
#define MIHOYO_HYG_TIDALFLATGRASSLAYERCONFIG_B75EE87B91D13187_OFFSET UNITYSDK_OFFSET(0xD0767C0)
#define MIHOYO_HYG_TIDALFLATGRASSLAYERCONFIG_B9ED9EB1591EB0BC_OFFSET UNITYSDK_OFFSET(0xD0772B0)
#define MIHOYO_HYG_TIDALFLATGRASSLAYERCONFIG_BCB06FBDDA5ED809_OFFSET UNITYSDK_OFFSET(0xD075D80)
#define MIHOYO_HYG_TIDALFLATGRASSLAYERCONFIG_ED7B621D368D9D90_OFFSET UNITYSDK_OFFSET(0xD0772A0)
#define MIHOYO_HYG_TIDALFLATGRASSLAYERCONFIG_F3EA6DA1E5177C1D_OFFSET UNITYSDK_OFFSET(0xD0767F0)
#define MIHOYO_HYG_TIDALFLATGRASSLAYERCONFIG_F4A1B45465B9CC87_OFFSET UNITYSDK_OFFSET(0xD0767B0)
#define MIHOYO_HYG_TIDALFLATGRASSLAYERCONFIG_F99518CFEE36F16E_OFFSET UNITYSDK_OFFSET(0xD077200)
#define MIHOYO_HYG_TIDALFLATGRASSLAYERCONFIG_FA8EF4EA678D9BE9_OFFSET UNITYSDK_OFFSET(0xD0771E0)
#define MIHOYO_HYG_TIDALFLATGRASSLAYERCONFIG__CCTOR_OFFSET UNITYSDK_OFFSET(0xD077150)
#define MIHOYO_HYG_TIDALFLATGRASSLAYERCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xD0770F0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int TidalFlatGrassLayerConfig_TypeDefinitionIndex = 17093;

	class TidalFlatGrassLayerConfig : public ::miHoYo::HYG::VegetationLayerConfig
	{
	public:
		static ::Il2CppArray<::System::Int32>** StaticGet_E41B20CE2E5D20CF()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(TidalFlatGrassLayerConfig_TypeDefinitionIndex)->GetStaticField(0x10658, 2);
		}
		::UnityEngine::Vector2 generateElevationRange; // 0x28
		::System::Single randomFrequency; // 0x30
		::System::Single compareValue; // 0x34
		::System::Single density; // 0x38
		::System::Single range; // 0x3C
		::System::Boolean enableAdditionalLayer; // 0x40
		::System::Byte _padding0[0x3];
		::System::Single additionalDensity; // 0x44
		::System::Single additionalRange; // 0x48
		::System::Byte _padding1[0x4];
		::UnityEngine::Texture2D* _sourceNoiseTexture; // 0x50
		::miHoYo::HYG::TidalFlatGrassLayerConfig_NoiseChannel _sourceChannel; // 0x58
		::System::Boolean _invert; // 0x5C
		::System::Byte _padding2[0x3];
		::System::Int32 _downsample; // 0x60
		::System::Int32 _subtilesPerTexel; // 0x64
		::Il2CppArray<::System::Byte>* _noiseData; // 0x68
		::System::Int32 _noiseSize; // 0x70
		::System::Byte _padding3[0x4];
		::UnityEngine::Material* _material; // 0x78
		::UnityEngine::Material* _additionalMaterial; // 0x80
		::System::Collections::Generic::List_1<::UnityEngine::Mesh*>* F240DC6198DAAE77; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TIDALFLATGRASSLAYERCONFIG__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TIDALFLATGRASSLAYERCONFIG__CCTOR_OFFSET))();
		}

		::UnityEngine::Material* BCB06FBDDA5ED809()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TIDALFLATGRASSLAYERCONFIG_BCB06FBDDA5ED809_OFFSET))(this);
		}

		::System::String* B4B77842CF7978C6()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TIDALFLATGRASSLAYERCONFIG_B4B77842CF7978C6_OFFSET))(this);
		}

		static ::System::Int32 A6AB0BF27F7B077C(::System::Int32 BF834F5665C88EA2, ::System::Int32 BE07DDE78696B027)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TIDALFLATGRASSLAYERCONFIG_A6AB0BF27F7B077C_OFFSET))(BF834F5665C88EA2, BE07DDE78696B027);
		}

		::UnityEngine::Material* F4A1B45465B9CC87()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TIDALFLATGRASSLAYERCONFIG_F4A1B45465B9CC87_OFFSET))(this);
		}

		::System::Nullable_1<::UnityEngine::Rendering::Universal::ProceduralBiomeLayer> B75EE87B91D13187()
		{
			return ((::System::Nullable_1<::UnityEngine::Rendering::Universal::ProceduralBiomeLayer>(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TIDALFLATGRASSLAYERCONFIG_B75EE87B91D13187_OFFSET))(this);
		}

		::System::Single AE8C1C89B39E6587()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TIDALFLATGRASSLAYERCONFIG_AE8C1C89B39E6587_OFFSET))(this);
		}

		::System::Boolean F3EA6DA1E5177C1D(::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7, ::F32A97B05EEEF073_F49C5EF76796B3FA F505270ED0150035, ::miHoYo::HYG::Tile::TVector2Int B5F9B0D59C9B2BF4, ::miHoYo::HYG::Tile::TVector2Int EEA540914953C5DE, ::B6C0E97B6B4E479B F541082FC40D39FC, ::miHoYo::HYG::Tile::TileFeature A1B5E57D0813E720, ::A6DD78AF4E861FFD BC7181DB0889835D, ::System::UInt16& F6D215904941B06F)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TGridCtrl*, ::F32A97B05EEEF073_F49C5EF76796B3FA, ::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::Tile::TVector2Int, ::B6C0E97B6B4E479B, ::miHoYo::HYG::Tile::TileFeature, ::A6DD78AF4E861FFD, ::System::UInt16&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TIDALFLATGRASSLAYERCONFIG_F3EA6DA1E5177C1D_OFFSET))(this, F40299133D2841E7, F505270ED0150035, B5F9B0D59C9B2BF4, EEA540914953C5DE, F541082FC40D39FC, A1B5E57D0813E720, BC7181DB0889835D, F6D215904941B06F);
		}

		::System::Single A72E211355E0F344()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TIDALFLATGRASSLAYERCONFIG_A72E211355E0F344_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::ProceduralScatterType B205E3EE2EC9E566()
		{
			return ((::UnityEngine::Rendering::Universal::ProceduralScatterType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TIDALFLATGRASSLAYERCONFIG_B205E3EE2EC9E566_OFFSET))(this);
		}

		::System::Single FA8EF4EA678D9BE9()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TIDALFLATGRASSLAYERCONFIG_FA8EF4EA678D9BE9_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::ProceduralBiomeLayer AA270F4380FAA96D()
		{
			return ((::UnityEngine::Rendering::Universal::ProceduralBiomeLayer(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TIDALFLATGRASSLAYERCONFIG_AA270F4380FAA96D_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::UnityEngine::Mesh*>* F99518CFEE36F16E()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::Mesh*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TIDALFLATGRASSLAYERCONFIG_F99518CFEE36F16E_OFFSET))(this);
		}

		::System::Single ED7B621D368D9D90()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TIDALFLATGRASSLAYERCONFIG_ED7B621D368D9D90_OFFSET))(this);
		}

		::System::Boolean B9ED9EB1591EB0BC(::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7, ::miHoYo::HYG::Tile::TVector2Int B5F9B0D59C9B2BF4, ::B6C0E97B6B4E479B F541082FC40D39FC, ::miHoYo::HYG::Tile::TileFeature A1B5E57D0813E720, ::A6DD78AF4E861FFD BC7181DB0889835D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TGridCtrl*, ::miHoYo::HYG::Tile::TVector2Int, ::B6C0E97B6B4E479B, ::miHoYo::HYG::Tile::TileFeature, ::A6DD78AF4E861FFD))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TIDALFLATGRASSLAYERCONFIG_B9ED9EB1591EB0BC_OFFSET))(this, F40299133D2841E7, B5F9B0D59C9B2BF4, F541082FC40D39FC, A1B5E57D0813E720, BC7181DB0889835D);
		}

		static ::System::Int32 AB660BE01EAC46F4(::System::Int32 E8A53AD4FCFF8F59)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TIDALFLATGRASSLAYERCONFIG_AB660BE01EAC46F4_OFFSET))(E8A53AD4FCFF8F59);
		}
	};
}
