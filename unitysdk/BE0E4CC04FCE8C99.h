#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B7B379C54AE64373.h"
#include "unitysdk/UnityEngine/Rendering/LightProbeUsage.h"
#include "unitysdk/UnityEngine/Rendering/ShadowCastingMode.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"
#include "unitysdk/miHoYo/HYG/Tile/TileRenderModule.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/miHoYo/HYG/Tile/TileRenderModule_Handle.h"

class BE0E4CC04FCE8C99_B657BAA765495F3E;
class BE0E4CC04FCE8C99_F1F0EF434A3926F4;
class BRGArchetypeUGCTerrain;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class LightProbeProxyVolume; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Mesh; }
namespace miHoYo::HYG::Tile { class TGridCtrl; }

#define BE0E4CC04FCE8C99_A1E0EC8AE0424E17_OFFSET UNITYSDK_OFFSET(0xA6A4120)
#define BE0E4CC04FCE8C99_A6BAF48C843A0B01_OFFSET UNITYSDK_OFFSET(0xA6A5520)
#define BE0E4CC04FCE8C99_AC58210E92638412_1_OFFSET UNITYSDK_OFFSET(0xA6A6100)
#define BE0E4CC04FCE8C99_AC58210E92638412_OFFSET UNITYSDK_OFFSET(0xA6A4510)
#define BE0E4CC04FCE8C99_B0FB2A63D81A0F08_OFFSET UNITYSDK_OFFSET(0xA6A5730)
#define BE0E4CC04FCE8C99_B6E3C9166BBCB3DA_OFFSET UNITYSDK_OFFSET(0xA6A49D0)
#define BE0E4CC04FCE8C99_B9C46A40FF92982A_OFFSET UNITYSDK_OFFSET(0xA6A38F0)
#define BE0E4CC04FCE8C99_BB60ECDB6F6CD60C_OFFSET UNITYSDK_OFFSET(0xA6A34C0)
#define BE0E4CC04FCE8C99_E3C2B02E06637292_OFFSET UNITYSDK_OFFSET(0xA6A5610)
#define BE0E4CC04FCE8C99_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0xA6A3800)
#define BE0E4CC04FCE8C99_E941B0620D18D158_OFFSET UNITYSDK_OFFSET(0xA6A5BA0)
#define BE0E4CC04FCE8C99_E9B6EE917E07AC43_OFFSET UNITYSDK_OFFSET(0xA6A5D10)
#define BE0E4CC04FCE8C99_EFE3694478089C8E_1_OFFSET UNITYSDK_OFFSET(0xA6A5FD0)
#define BE0E4CC04FCE8C99_EFE3694478089C8E_OFFSET UNITYSDK_OFFSET(0xA6A4EA0)
#define BE0E4CC04FCE8C99_F5F40E70547B274B_OFFSET UNITYSDK_OFFSET(0xA6A3EB0)
#define BE0E4CC04FCE8C99_F793FBE46AB74C70_OFFSET UNITYSDK_OFFSET(0xA6A3B30)
#define BE0E4CC04FCE8C99_FB8272843B88B6CB_OFFSET UNITYSDK_OFFSET(0xA6A3BF0)
#define BE0E4CC04FCE8C99_FCD5A4F56E422545_OFFSET UNITYSDK_OFFSET(0xA6A62D0)
#define BE0E4CC04FCE8C99__CCTOR_OFFSET UNITYSDK_OFFSET(0xA6A38B0)
#define BE0E4CC04FCE8C99__CTOR_OFFSET UNITYSDK_OFFSET(0xA6A6220)

inline static constexpr unsigned int BE0E4CC04FCE8C99_TypeDefinitionIndex = 25623;

class BE0E4CC04FCE8C99 : public ::miHoYo::HYG::Tile::TileRenderModule
{
public:
	static ::System::Collections::Generic::Queue_1<::System::Collections::Generic::List_1<::B7B379C54AE64373>*>** StaticGet_EC0BD8D4B400B732()
	{
		return (::System::Collections::Generic::Queue_1<::System::Collections::Generic::List_1<::B7B379C54AE64373>*>**)Il2CppClass::FromTypeDefinitionIndex(BE0E4CC04FCE8C99_TypeDefinitionIndex)->GetStaticField(0xA6F8, 2);
	}
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::System::Object*>* BDB27B1C04FF65A2; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>* B9B513D44DB62544; // 0x28
	::BRGArchetypeUGCTerrain* FDEDF1980140D217; // 0x30
	::BRGArchetypeUGCTerrain* E147377F8DCEFE76; // 0x38

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BE0E4CC04FCE8C99__CCTOR_OFFSET))();
	}

	::System::Void _ctor(::miHoYo::HYG::Tile::TGridCtrl* B57A48BA7F25F541)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TGridCtrl*))((::PBYTE)hIl2Cpp + BE0E4CC04FCE8C99__CTOR_OFFSET))(this, B57A48BA7F25F541);
	}

	::BE0E4CC04FCE8C99_B657BAA765495F3E* BB60ECDB6F6CD60C(::miHoYo::HYG::Tile::TVector2Int B63470F42D29D652)
	{
		return ((::BE0E4CC04FCE8C99_B657BAA765495F3E*(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + BE0E4CC04FCE8C99_BB60ECDB6F6CD60C_OFFSET))(this, B63470F42D29D652);
	}

	::System::Void E84542482F940AEF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE0E4CC04FCE8C99_E84542482F940AEF_OFFSET))(this);
	}

	::System::Boolean B9C46A40FF92982A(::miHoYo::HYG::Tile::TVector2Int B63470F42D29D652, ::UnityEngine::Vector4 F89C1B133BA15B26, ::UnityEngine::Mesh* F4EB4AC59F63464E, ::UnityEngine::Material* EEEE5D65AA94AC53, ::UnityEngine::Rendering::ShadowCastingMode B142D2B8A8A2D3EE, ::System::Int32 B85D74BA09C7BCB4)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::UnityEngine::Vector4, ::UnityEngine::Mesh*, ::UnityEngine::Material*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Int32))((::PBYTE)hIl2Cpp + BE0E4CC04FCE8C99_B9C46A40FF92982A_OFFSET))(this, B63470F42D29D652, F89C1B133BA15B26, F4EB4AC59F63464E, EEEE5D65AA94AC53, B142D2B8A8A2D3EE, B85D74BA09C7BCB4);
	}

	::BE0E4CC04FCE8C99_F1F0EF434A3926F4* F5F40E70547B274B(::miHoYo::HYG::Tile::TileRenderModule_Handle E60C781D5FF2FD9B)
	{
		return ((::BE0E4CC04FCE8C99_F1F0EF434A3926F4*(*)(::PVOID, ::miHoYo::HYG::Tile::TileRenderModule_Handle))((::PBYTE)hIl2Cpp + BE0E4CC04FCE8C99_F5F40E70547B274B_OFFSET))(this, E60C781D5FF2FD9B);
	}

	::System::Boolean A1E0EC8AE0424E17(::miHoYo::HYG::Tile::TVector2Int B63470F42D29D652)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + BE0E4CC04FCE8C99_A1E0EC8AE0424E17_OFFSET))(this, B63470F42D29D652);
	}

	::System::Void AC58210E92638412(::miHoYo::HYG::Tile::TVector2Int B63470F42D29D652, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Vector3 BE6B880A8A179B1B, ::UnityEngine::Quaternion B2FCE2F5AE4B192B, ::UnityEngine::Mesh* F4EB4AC59F63464E, ::UnityEngine::Material* B81365029BF3C26C, ::UnityEngine::MaterialPropertyBlock* F1157D99D6AB4BDA, ::UnityEngine::Rendering::ShadowCastingMode B142D2B8A8A2D3EE, ::System::Boolean FAED327FA9D15372, ::System::Int32 B85D74BA09C7BCB4, ::UnityEngine::Camera* F5E5245F24835D14, ::UnityEngine::Rendering::LightProbeUsage AABFA3658BF5B6D9, ::UnityEngine::LightProbeProxyVolume* A246FFF1163AC944)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Mesh*, ::UnityEngine::Material*, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, ::System::Int32, ::UnityEngine::Camera*, ::UnityEngine::Rendering::LightProbeUsage, ::UnityEngine::LightProbeProxyVolume*))((::PBYTE)hIl2Cpp + BE0E4CC04FCE8C99_AC58210E92638412_OFFSET))(this, B63470F42D29D652, E9B0D312D0999C8E, BE6B880A8A179B1B, B2FCE2F5AE4B192B, F4EB4AC59F63464E, B81365029BF3C26C, F1157D99D6AB4BDA, B142D2B8A8A2D3EE, FAED327FA9D15372, B85D74BA09C7BCB4, F5E5245F24835D14, AABFA3658BF5B6D9, A246FFF1163AC944);
	}

	::System::Boolean B6E3C9166BBCB3DA(::miHoYo::HYG::Tile::TileRenderModule_Handle E60C781D5FF2FD9B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TileRenderModule_Handle))((::PBYTE)hIl2Cpp + BE0E4CC04FCE8C99_B6E3C9166BBCB3DA_OFFSET))(this, E60C781D5FF2FD9B);
	}

	::miHoYo::HYG::Tile::TileRenderModule_Handle EFE3694478089C8E(::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Vector3 BE6B880A8A179B1B, ::UnityEngine::Quaternion B2FCE2F5AE4B192B, ::UnityEngine::Mesh* F4EB4AC59F63464E, ::UnityEngine::Material* B81365029BF3C26C, ::UnityEngine::MaterialPropertyBlock* F1157D99D6AB4BDA, ::UnityEngine::Rendering::ShadowCastingMode B142D2B8A8A2D3EE, ::System::Boolean FAED327FA9D15372, ::System::Int32 B85D74BA09C7BCB4, ::UnityEngine::Camera* F5E5245F24835D14, ::UnityEngine::Rendering::LightProbeUsage AABFA3658BF5B6D9, ::UnityEngine::LightProbeProxyVolume* A246FFF1163AC944)
	{
		return ((::miHoYo::HYG::Tile::TileRenderModule_Handle(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Mesh*, ::UnityEngine::Material*, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, ::System::Int32, ::UnityEngine::Camera*, ::UnityEngine::Rendering::LightProbeUsage, ::UnityEngine::LightProbeProxyVolume*))((::PBYTE)hIl2Cpp + BE0E4CC04FCE8C99_EFE3694478089C8E_OFFSET))(this, E9B0D312D0999C8E, BE6B880A8A179B1B, B2FCE2F5AE4B192B, F4EB4AC59F63464E, B81365029BF3C26C, F1157D99D6AB4BDA, B142D2B8A8A2D3EE, FAED327FA9D15372, B85D74BA09C7BCB4, F5E5245F24835D14, AABFA3658BF5B6D9, A246FFF1163AC944);
	}

	::BRGArchetypeUGCTerrain* A6BAF48C843A0B01()
	{
		return ((::BRGArchetypeUGCTerrain*(*)(::PVOID))((::PBYTE)hIl2Cpp + BE0E4CC04FCE8C99_A6BAF48C843A0B01_OFFSET))(this);
	}

	static ::System::Void E3C2B02E06637292(::System::Collections::Generic::List_1<::B7B379C54AE64373>* E35136D3F9C59332)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::B7B379C54AE64373>*))((::PBYTE)hIl2Cpp + BE0E4CC04FCE8C99_E3C2B02E06637292_OFFSET))(E35136D3F9C59332);
	}

	::System::Void B0FB2A63D81A0F08()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE0E4CC04FCE8C99_B0FB2A63D81A0F08_OFFSET))(this);
	}

	static ::System::Collections::Generic::List_1<::B7B379C54AE64373>* E941B0620D18D158()
	{
		return ((::System::Collections::Generic::List_1<::B7B379C54AE64373>*(*)())((::PBYTE)hIl2Cpp + BE0E4CC04FCE8C99_E941B0620D18D158_OFFSET))();
	}

	::System::Boolean E9B6EE917E07AC43(::miHoYo::HYG::Tile::TVector2Int B63470F42D29D652)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + BE0E4CC04FCE8C99_E9B6EE917E07AC43_OFFSET))(this, B63470F42D29D652);
	}

	::miHoYo::HYG::Tile::TileRenderModule_Handle EFE3694478089C8E_1(::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Vector3 BE6B880A8A179B1B, ::UnityEngine::Quaternion B2FCE2F5AE4B192B, ::UnityEngine::GameObject* BBC8FC5B6B92A012)
	{
		return ((::miHoYo::HYG::Tile::TileRenderModule_Handle(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + BE0E4CC04FCE8C99_EFE3694478089C8E_1_OFFSET))(this, E9B0D312D0999C8E, BE6B880A8A179B1B, B2FCE2F5AE4B192B, BBC8FC5B6B92A012);
	}

	::BRGArchetypeUGCTerrain* F793FBE46AB74C70()
	{
		return ((::BRGArchetypeUGCTerrain*(*)(::PVOID))((::PBYTE)hIl2Cpp + BE0E4CC04FCE8C99_F793FBE46AB74C70_OFFSET))(this);
	}

	::System::Void AC58210E92638412_1(::miHoYo::HYG::Tile::TVector2Int B63470F42D29D652, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Vector3 BE6B880A8A179B1B, ::UnityEngine::Quaternion B2FCE2F5AE4B192B, ::UnityEngine::GameObject* BBC8FC5B6B92A012)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + BE0E4CC04FCE8C99_AC58210E92638412_1_OFFSET))(this, B63470F42D29D652, E9B0D312D0999C8E, BE6B880A8A179B1B, B2FCE2F5AE4B192B, BBC8FC5B6B92A012);
	}

	static ::UnityEngine::Rendering::ShadowCastingMode FB8272843B88B6CB(::UnityEngine::Rendering::ShadowCastingMode F110E13AB2778831)
	{
		return ((::UnityEngine::Rendering::ShadowCastingMode(*)(::UnityEngine::Rendering::ShadowCastingMode))((::PBYTE)hIl2Cpp + BE0E4CC04FCE8C99_FB8272843B88B6CB_OFFSET))(F110E13AB2778831);
	}

	::BRGArchetypeUGCTerrain* FCD5A4F56E422545()
	{
		return ((::BRGArchetypeUGCTerrain*(*)(::PVOID))((::PBYTE)hIl2Cpp + BE0E4CC04FCE8C99_FCD5A4F56E422545_OFFSET))(this);
	}
};
