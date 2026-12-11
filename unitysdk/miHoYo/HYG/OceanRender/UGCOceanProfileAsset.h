#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/miHoYo/HYG/OceanRender/UGCOceanProfileAsset_PatchGridCount.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector3Int.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }

#define MIHOYO_HYG_OCEANRENDER_UGCOCEANPROFILEASSET_B69849DCEEC8B414_OFFSET UNITYSDK_OFFSET(0xC016440)
#define MIHOYO_HYG_OCEANRENDER_UGCOCEANPROFILEASSET_EA250F816AE54288_1_OFFSET UNITYSDK_OFFSET(0xC016710)
#define MIHOYO_HYG_OCEANRENDER_UGCOCEANPROFILEASSET_EA250F816AE54288_OFFSET UNITYSDK_OFFSET(0xC016450)
#define MIHOYO_HYG_OCEANRENDER_UGCOCEANPROFILEASSET_EF364D2B69984DE1_OFFSET UNITYSDK_OFFSET(0xC016420)
#define MIHOYO_HYG_OCEANRENDER_UGCOCEANPROFILEASSET_F1A167DC0CC3808A_OFFSET UNITYSDK_OFFSET(0xC016660)
#define MIHOYO_HYG_OCEANRENDER_UGCOCEANPROFILEASSET__CTOR_OFFSET UNITYSDK_OFFSET(0xC016800)

namespace miHoYo::HYG::OceanRender
{
	inline static constexpr unsigned int UGCOceanProfileAsset_TypeDefinitionIndex = 11304;

	class UGCOceanProfileAsset : public ::UnityEngine::ScriptableObject
	{
	public:
		// static const ::System::Int32 AED42D764D4D2786 = 0x8; // 0x0
		// static const ::System::Int32 AD87CB8965E89D42 = 0x400; // 0x0
		// static const ::System::Int32 EF916FE0B35F1912 = 0x1000; // 0x0
		// static const ::System::Int32 F59DB0917F8CD4A5 = 0x10; // 0x0
		// static const ::System::Int32 F3A3595175190CA8 = 0x10; // 0x0
		// static const ::System::Int32 A656FC80A95CCFA8 = 0x5; // 0x0
		// static const ::System::Int32 FE2D5461B6ADB233 = 0x100; // 0x0
		// static const ::System::Single E1305124197FBEF4; // 0x0
		// static const ::System::Single A85FFD0C486201BA; // 0x0
		// static const ::System::Single ABD697377C867648; // 0x0
		// static const ::System::Int32 A73B4FDAE3C61705 = 0x200; // 0x0
		// static const ::System::Int32 F5783E117CC3AE58 = 0x100; // 0x0
		// static const ::System::Single FDE4BF1BD80D8917; // 0x0
		// static const ::System::Single B249D07CCFF0E87F; // 0x0
		::UnityEngine::Material* oceanInfoMaterial; // 0x18
		::UnityEngine::Mesh* oceanInfoMesh; // 0x20
		::System::Int32 oceanInfoResolution; // 0x28
		::System::Boolean enableOceanInfo; // 0x2C
		::System::Byte _padding0[0x3];
		::System::Single lodDistanceMult; // 0x30
		::System::Single lodBaseDistanceOffset; // 0x34
		::miHoYo::HYG::OceanRender::UGCOceanProfileAsset_PatchGridCount patchGridCount; // 0x38
		::System::Single patchBoundsRedundantXZ; // 0x3C
		::System::Single patchBoundsRedundantY; // 0x40
		::System::Single farOceanSplitRange; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OCEANRENDER_UGCOCEANPROFILEASSET__CTOR_OFFSET))(this);
		}

		::System::Single EF364D2B69984DE1()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OCEANRENDER_UGCOCEANPROFILEASSET_EF364D2B69984DE1_OFFSET))(this);
		}

		::System::Int32 B69849DCEEC8B414()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OCEANRENDER_UGCOCEANPROFILEASSET_B69849DCEEC8B414_OFFSET))(this);
		}

		::UnityEngine::Vector3 EA250F816AE54288(::UnityEngine::Vector2Int EE7F1FD48EEDDE38, ::System::Int32 F5642B2EB9D460E2, ::System::Single BAD0EF359422B015)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector2Int, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OCEANRENDER_UGCOCEANPROFILEASSET_EA250F816AE54288_OFFSET))(this, EE7F1FD48EEDDE38, F5642B2EB9D460E2, BAD0EF359422B015);
		}

		::UnityEngine::Vector3 EA250F816AE54288_1(::UnityEngine::Vector3Int E45736CFF876B8E0, ::System::Single BAD0EF359422B015)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3Int, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OCEANRENDER_UGCOCEANPROFILEASSET_EA250F816AE54288_1_OFFSET))(this, E45736CFF876B8E0, BAD0EF359422B015);
		}

		::System::Single F1A167DC0CC3808A(::System::Int32 F5642B2EB9D460E2)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OCEANRENDER_UGCOCEANPROFILEASSET_F1A167DC0CC3808A_OFFSET))(this, F5642B2EB9D460E2);
		}
	};
}
