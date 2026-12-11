#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BE0E4CC04FCE8C99.h"
#include "unitysdk/UnityEngine/Rendering/LightProbeUsage.h"
#include "unitysdk/UnityEngine/Rendering/ShadowCastingMode.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

class BRGArchetypeUGCTerrain;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class LightProbeProxyVolume; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Mesh; }
namespace miHoYo::HYG::Tile { class TGridCtrl; }

#define F9266FD333F915F7_A6BAF48C843A0B01_OFFSET UNITYSDK_OFFSET(0x8A767D0)
#define F9266FD333F915F7_A7C6E56B240875E9_OFFSET UNITYSDK_OFFSET(0x8A767C0)
#define F9266FD333F915F7_AC58210E92638412_OFFSET UNITYSDK_OFFSET(0x8A76B20)
#define F9266FD333F915F7_EC17531D3CF1AEE3_OFFSET UNITYSDK_OFFSET(0x8A75890)
#define F9266FD333F915F7_F151B6F1BE6AF926_OFFSET UNITYSDK_OFFSET(0x8A76A40)
#define F9266FD333F915F7_F42118020D49F8B9_OFFSET UNITYSDK_OFFSET(0x8A757B0)
#define F9266FD333F915F7_FCD5A4F56E422545_OFFSET UNITYSDK_OFFSET(0x8A76910)
#define F9266FD333F915F7_FCEA2D1DA6130B33_OFFSET UNITYSDK_OFFSET(0x8A76140)
#define F9266FD333F915F7__CCTOR_OFFSET UNITYSDK_OFFSET(0x8A76730)
#define F9266FD333F915F7__CTOR_OFFSET UNITYSDK_OFFSET(0x8A76A50)

inline static constexpr unsigned int F9266FD333F915F7_TypeDefinitionIndex = 20333;

class F9266FD333F915F7 : public ::BE0E4CC04FCE8C99
{
public:
	static ::System::Collections::Generic::HashSet_1<::System::Int32>** StaticGet_A1DA8EFCFC3F88CC()
	{
		return (::System::Collections::Generic::HashSet_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(F9266FD333F915F7_TypeDefinitionIndex)->GetStaticField(0x71C8, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F9266FD333F915F7__CCTOR_OFFSET))();
	}

	::System::Void _ctor(::miHoYo::HYG::Tile::TGridCtrl* B57A48BA7F25F541)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TGridCtrl*))((::PBYTE)hIl2Cpp + F9266FD333F915F7__CTOR_OFFSET))(this, B57A48BA7F25F541);
	}

	::System::Void F42118020D49F8B9(::miHoYo::HYG::Tile::TVector2Int BB578268137759BE, ::UnityEngine::Vector3 E69A57FE9294A46A, ::UnityEngine::Vector3 F2529F2A3B190D25, ::UnityEngine::Quaternion AB3BFA0B2253C364, ::UnityEngine::Mesh* FEAE490A0226FEFD, ::UnityEngine::Material* EDEA1BF655691072, ::UnityEngine::MaterialPropertyBlock* BF7F30DD119F021F, ::UnityEngine::Rendering::ShadowCastingMode F9136BE467717C2A, ::System::Boolean F87D09A571D8684B, ::System::Int32 E2175541199130CA, ::UnityEngine::Camera* A2480B1D33271D85, ::UnityEngine::Rendering::LightProbeUsage B11874E4714EAD16, ::UnityEngine::LightProbeProxyVolume* EFF632C524BD5C5F)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Mesh*, ::UnityEngine::Material*, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, ::System::Int32, ::UnityEngine::Camera*, ::UnityEngine::Rendering::LightProbeUsage, ::UnityEngine::LightProbeProxyVolume*))((::PBYTE)hIl2Cpp + F9266FD333F915F7_F42118020D49F8B9_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25, AB3BFA0B2253C364, FEAE490A0226FEFD, EDEA1BF655691072, BF7F30DD119F021F, F9136BE467717C2A, F87D09A571D8684B, E2175541199130CA, A2480B1D33271D85, B11874E4714EAD16, EFF632C524BD5C5F);
	}

	::System::Void EC17531D3CF1AEE3(::miHoYo::HYG::Tile::TVector2Int B63470F42D29D652, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Vector3 BE6B880A8A179B1B, ::UnityEngine::Quaternion B2FCE2F5AE4B192B, ::UnityEngine::Mesh* F4EB4AC59F63464E, ::System::Int32 FC24108ADCADDB91, ::UnityEngine::Rendering::ShadowCastingMode B142D2B8A8A2D3EE, ::System::Int32 B85D74BA09C7BCB4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Int32))((::PBYTE)hIl2Cpp + F9266FD333F915F7_EC17531D3CF1AEE3_OFFSET))(this, B63470F42D29D652, E9B0D312D0999C8E, BE6B880A8A179B1B, B2FCE2F5AE4B192B, F4EB4AC59F63464E, FC24108ADCADDB91, B142D2B8A8A2D3EE, B85D74BA09C7BCB4);
	}

	::System::Boolean FCEA2D1DA6130B33(::miHoYo::HYG::Tile::TVector2Int B63470F42D29D652, ::UnityEngine::Vector4 F89C1B133BA15B26, ::UnityEngine::Mesh* F4EB4AC59F63464E, ::System::Int32 FC24108ADCADDB91, ::UnityEngine::Rendering::ShadowCastingMode B142D2B8A8A2D3EE, ::System::Int32 B85D74BA09C7BCB4)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::UnityEngine::Vector4, ::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Int32))((::PBYTE)hIl2Cpp + F9266FD333F915F7_FCEA2D1DA6130B33_OFFSET))(this, B63470F42D29D652, F89C1B133BA15B26, F4EB4AC59F63464E, FC24108ADCADDB91, B142D2B8A8A2D3EE, B85D74BA09C7BCB4);
	}

	::BRGArchetypeUGCTerrain* A7C6E56B240875E9()
	{
		return ((::BRGArchetypeUGCTerrain*(*)(::PVOID))((::PBYTE)hIl2Cpp + F9266FD333F915F7_A7C6E56B240875E9_OFFSET))(this);
	}

	::BRGArchetypeUGCTerrain* A6BAF48C843A0B01()
	{
		return ((::BRGArchetypeUGCTerrain*(*)(::PVOID))((::PBYTE)hIl2Cpp + F9266FD333F915F7_A6BAF48C843A0B01_OFFSET))(this);
	}

	::BRGArchetypeUGCTerrain* FCD5A4F56E422545()
	{
		return ((::BRGArchetypeUGCTerrain*(*)(::PVOID))((::PBYTE)hIl2Cpp + F9266FD333F915F7_FCD5A4F56E422545_OFFSET))(this);
	}

	::BRGArchetypeUGCTerrain* F151B6F1BE6AF926()
	{
		return ((::BRGArchetypeUGCTerrain*(*)(::PVOID))((::PBYTE)hIl2Cpp + F9266FD333F915F7_F151B6F1BE6AF926_OFFSET))(this);
	}

	::System::Void AC58210E92638412(::miHoYo::HYG::Tile::TVector2Int B63470F42D29D652, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Vector3 BE6B880A8A179B1B, ::UnityEngine::Quaternion B2FCE2F5AE4B192B, ::UnityEngine::Mesh* F4EB4AC59F63464E, ::UnityEngine::Material* B81365029BF3C26C, ::UnityEngine::MaterialPropertyBlock* F1157D99D6AB4BDA, ::UnityEngine::Rendering::ShadowCastingMode B142D2B8A8A2D3EE, ::System::Boolean FAED327FA9D15372, ::System::Int32 B85D74BA09C7BCB4, ::UnityEngine::Camera* F5E5245F24835D14, ::UnityEngine::Rendering::LightProbeUsage AABFA3658BF5B6D9, ::UnityEngine::LightProbeProxyVolume* A246FFF1163AC944)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Mesh*, ::UnityEngine::Material*, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, ::System::Int32, ::UnityEngine::Camera*, ::UnityEngine::Rendering::LightProbeUsage, ::UnityEngine::LightProbeProxyVolume*))((::PBYTE)hIl2Cpp + F9266FD333F915F7_AC58210E92638412_OFFSET))(this, B63470F42D29D652, E9B0D312D0999C8E, BE6B880A8A179B1B, B2FCE2F5AE4B192B, F4EB4AC59F63464E, B81365029BF3C26C, F1157D99D6AB4BDA, B142D2B8A8A2D3EE, FAED327FA9D15372, B85D74BA09C7BCB4, F5E5245F24835D14, AABFA3658BF5B6D9, A246FFF1163AC944);
	}
};
