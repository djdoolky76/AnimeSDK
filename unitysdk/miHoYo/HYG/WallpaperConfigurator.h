#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine { class Material; }

#define MIHOYO_HYG_WALLPAPERCONFIGURATOR_AWAKE_OFFSET UNITYSDK_OFFSET(0x86F6560)
#define MIHOYO_HYG_WALLPAPERCONFIGURATOR_GENERATEMESH_OFFSET UNITYSDK_OFFSET(0x86F5070)
#define MIHOYO_HYG_WALLPAPERCONFIGURATOR_GENERATEQUAD_OFFSET UNITYSDK_OFFSET(0x86F4DD0)
#define MIHOYO_HYG_WALLPAPERCONFIGURATOR_GENERATESUBMESH_OFFSET UNITYSDK_OFFSET(0x86F4BE0)
#define MIHOYO_HYG_WALLPAPERCONFIGURATOR_GET_TEXTUREACTUALHEIGHT_OFFSET UNITYSDK_OFFSET(0x86F5630)
#define MIHOYO_HYG_WALLPAPERCONFIGURATOR_LOADWALLPAPERCFG_OFFSET UNITYSDK_OFFSET(0x86F5820)
#define MIHOYO_HYG_WALLPAPERCONFIGURATOR_REASSIGNALLUVANDRESETTANGENTSANDNORMALS_OFFSET UNITYSDK_OFFSET(0x86F5DE0)
#define MIHOYO_HYG_WALLPAPERCONFIGURATOR_SETUVBYPOS_OFFSET UNITYSDK_OFFSET(0x86F5640)
#define MIHOYO_HYG_WALLPAPERCONFIGURATOR_SETWALLPAPERSHADOWSTATE_OFFSET UNITYSDK_OFFSET(0x86F5520)
#define MIHOYO_HYG_WALLPAPERCONFIGURATOR_START_OFFSET UNITYSDK_OFFSET(0x86F4FC0)
#define MIHOYO_HYG_WALLPAPERCONFIGURATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x86F57E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int WallpaperConfigurator_TypeDefinitionIndex = 19078;

	class WallpaperConfigurator : public ::UnityEngine::MonoBehaviour
	{
	public:
		// static const ::System::Single GridSize; // 0x0
		::System::Int32 xGrid; // 0x20
		::System::Int32 yGrid; // 0x24
		::System::UInt32 wallpaperId; // 0x28
		::System::Int32 textureHeight; // 0x2C
		::System::Int32 textureCutoff; // 0x30
		::System::Int32 textureWidth; // 0x34
		::System::Int32 blendTexTilingGrid; // 0x38
		::System::Byte _padding0[0x4];
		::Il2CppArray<::UnityEngine::Vector3>* _vertices; // 0x40
		::Il2CppArray<::System::Int32>* _triangles; // 0x48
		::System::Int32 _vi; // 0x50
		::System::Int32 _ti; // 0x54
		::System::Single _deltaV; // 0x58
		::System::Byte _padding1[0x4];
		::UnityEngine::Material* _mat; // 0x60
		::System::UInt32 _matHandle; // 0x68
		::System::Int32 _av; // 0x6C
		::System::Int32 _bvOffset; // 0x70
		::System::Int32 _cv; // 0x74
		::System::Int32 _adjustedCvStart; // 0x78
		::System::Int32 _adjustedBvStart; // 0x7C
		::System::Int32 _adjustedBvEnd; // 0x80
		::System::Single _scaledBlendTexTilingGrid; // 0x84

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WALLPAPERCONFIGURATOR__CTOR_OFFSET))(this);
		}

		::System::Void GenerateSubmesh(::System::Int32 E220B26E93AF0AD4, ::System::Int32 EF33FD07F5FC367D, ::System::Boolean F49D898275E94395, ::System::Int32 A1DA2A1B6BDD4559)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WALLPAPERCONFIGURATOR_GENERATESUBMESH_OFFSET))(this, E220B26E93AF0AD4, EF33FD07F5FC367D, F49D898275E94395, A1DA2A1B6BDD4559);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WALLPAPERCONFIGURATOR_START_OFFSET))(this);
		}

		::System::Int32 get_textureActualHeight()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WALLPAPERCONFIGURATOR_GET_TEXTUREACTUALHEIGHT_OFFSET))(this);
		}

		::System::Void GenerateQuad(::System::Int32 EABB6E108549A1F8)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WALLPAPERCONFIGURATOR_GENERATEQUAD_OFFSET))(this, EABB6E108549A1F8);
		}

		::System::Void SetWallPaperShadowState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WALLPAPERCONFIGURATOR_SETWALLPAPERSHADOWSTATE_OFFSET))(this);
		}

		::System::Void SetUvByPos(::UnityEngine::Vector2 AF78CCBDE604A425, ::UnityEngine::Vector2& F00883776EBFA9F6, ::UnityEngine::Vector2& E6B214E1C981AF1B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Vector2&, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WALLPAPERCONFIGURATOR_SETUVBYPOS_OFFSET))(this, AF78CCBDE604A425, F00883776EBFA9F6, E6B214E1C981AF1B);
		}

		::System::Boolean LoadWallpaperCfg()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WALLPAPERCONFIGURATOR_LOADWALLPAPERCFG_OFFSET))(this);
		}

		::System::Void ReassignAllUVAndResetTangentsAndNormals()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WALLPAPERCONFIGURATOR_REASSIGNALLUVANDRESETTANGENTSANDNORMALS_OFFSET))(this);
		}

		::System::Void GenerateMesh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WALLPAPERCONFIGURATOR_GENERATEMESH_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WALLPAPERCONFIGURATOR_AWAKE_OFFSET))(this);
		}
	};
}
