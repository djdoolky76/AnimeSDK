#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector4.h"

class EA2FBA6AD1A06923;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class TerrainCollider; }
namespace UnityEngine { class TerrainData; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine { class Texture; }
namespace miHoYo::HYG { class HeightMapTerrainDataSet; }

#define MIHOYO_HYG_GPUTERRAINCONTEXT_APPLYHEIGHTSTOCOLLIDER_OFFSET UNITYSDK_OFFSET(0xD4DD780)
#define MIHOYO_HYG_GPUTERRAINCONTEXT_BINDBAKEDCOLLIDERFROMDATASET_OFFSET UNITYSDK_OFFSET(0xD4DC250)
#define MIHOYO_HYG_GPUTERRAINCONTEXT_DISABLETERRAINCOLLIDER_OFFSET UNITYSDK_OFFSET(0xD4DC5B0)
#define MIHOYO_HYG_GPUTERRAINCONTEXT_ENSURECOLLIDER_OFFSET UNITYSDK_OFFSET(0xD4DCD30)
#define MIHOYO_HYG_GPUTERRAINCONTEXT_GET_ACTIVEHEIGHTNORMALMAP_OFFSET UNITYSDK_OFFSET(0xD4DC1C0)
#define MIHOYO_HYG_GPUTERRAINCONTEXT_GET_ACTIVEMINMAXHEIGHTMAP_OFFSET UNITYSDK_OFFSET(0xD4DCBE0)
#define MIHOYO_HYG_GPUTERRAINCONTEXT_GET_ACTIVESPLATMAP_OFFSET UNITYSDK_OFFSET(0xD4DDDB0)
#define MIHOYO_HYG_GPUTERRAINCONTEXT_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD4DCFD0)
#define MIHOYO_HYG_GPUTERRAINCONTEXT_GET_ISEDITMODE_OFFSET UNITYSDK_OFFSET(0xD4DE010)
#define MIHOYO_HYG_GPUTERRAINCONTEXT_GET_TERRAINBOUNDSXZ_OFFSET UNITYSDK_OFFSET(0xD4DCBA0)
#define MIHOYO_HYG_GPUTERRAINCONTEXT_INITCOLLIDERFROMDATASET_OFFSET UNITYSDK_OFFSET(0xD4DC870)
#define MIHOYO_HYG_GPUTERRAINCONTEXT_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD4DDC50)
#define MIHOYO_HYG_GPUTERRAINCONTEXT_ONENABLETERRAINCOLLIDERCHANGED_OFFSET UNITYSDK_OFFSET(0xD4DCC70)
#define MIHOYO_HYG_GPUTERRAINCONTEXT_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD4DCFF0)
#define MIHOYO_HYG_GPUTERRAINCONTEXT_PUSHGLOBALSHADERPARAMS_OFFSET UNITYSDK_OFFSET(0xD4DD3F0)
#define MIHOYO_HYG_GPUTERRAINCONTEXT_SET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD4DCFE0)
#define MIHOYO_HYG_GPUTERRAINCONTEXT_SYNCFROMDATASET_OFFSET UNITYSDK_OFFSET(0xD4DD170)
#define MIHOYO_HYG_GPUTERRAINCONTEXT_UPDATECOLLIDERPARAMS_OFFSET UNITYSDK_OFFSET(0xD4DDE40)
#define MIHOYO_HYG_GPUTERRAINCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xD4DD6A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GPUTerrainContext_TypeDefinitionIndex = 18827;

	class GPUTerrainContext : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::miHoYo::HYG::GPUTerrainContext** StaticGet__Instance_k__BackingField()
		{
			return (::miHoYo::HYG::GPUTerrainContext**)Il2CppClass::FromTypeDefinitionIndex(GPUTerrainContext_TypeDefinitionIndex)->GetStaticField(0x9B28, 2);
		}
		::miHoYo::HYG::HeightMapTerrainDataSet* terrainDataSet; // 0x20
		::UnityEngine::Material* terrainMaterial; // 0x28
		::UnityEngine::Vector2 terrainSize; // 0x30
		::System::Single terrainStartHeight; // 0x38
		::System::Single terrainHeight; // 0x3C
		::System::Int32 heightMapResolution; // 0x40
		::System::Int32 splatMapResolution; // 0x44
		::System::Boolean enableTerrainCollider; // 0x48
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::List_1<::EA2FBA6AD1A06923*>* modifiers; // 0x50
		::System::Boolean _isEditMode; // 0x58
		::System::Byte _padding1[0x7];
		::UnityEngine::TerrainData* _colliderTerrainData; // 0x60
		::UnityEngine::TerrainCollider* _terrainCollider; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUTERRAINCONTEXT__CTOR_OFFSET))(this);
		}

		::UnityEngine::Texture* get_ActiveHeightNormalMap()
		{
			return ((::UnityEngine::Texture*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUTERRAINCONTEXT_GET_ACTIVEHEIGHTNORMALMAP_OFFSET))(this);
		}

		::System::Void BindBakedColliderFromDataSet()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUTERRAINCONTEXT_BINDBAKEDCOLLIDERFROMDATASET_OFFSET))(this);
		}

		::UnityEngine::Texture* get_ActiveMinMaxHeightMap()
		{
			return ((::UnityEngine::Texture*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUTERRAINCONTEXT_GET_ACTIVEMINMAXHEIGHTMAP_OFFSET))(this);
		}

		::System::Void OnEnableTerrainColliderChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUTERRAINCONTEXT_ONENABLETERRAINCOLLIDERCHANGED_OFFSET))(this);
		}

		::System::Void EnsureCollider()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUTERRAINCONTEXT_ENSURECOLLIDER_OFFSET))(this);
		}

		static ::miHoYo::HYG::GPUTerrainContext* get_Instance()
		{
			return ((::miHoYo::HYG::GPUTerrainContext*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUTERRAINCONTEXT_GET_INSTANCE_OFFSET))();
		}

		static ::System::Void set_Instance(::miHoYo::HYG::GPUTerrainContext* E195662459BB85EA)
		{
			return ((::System::Void(*)(::miHoYo::HYG::GPUTerrainContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUTERRAINCONTEXT_SET_INSTANCE_OFFSET))(E195662459BB85EA);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUTERRAINCONTEXT_ONENABLE_OFFSET))(this);
		}

		::System::Void InitColliderFromDataSet()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUTERRAINCONTEXT_INITCOLLIDERFROMDATASET_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUTERRAINCONTEXT_ONDISABLE_OFFSET))(this);
		}

		::UnityEngine::Texture* get_ActiveSplatMap()
		{
			return ((::UnityEngine::Texture*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUTERRAINCONTEXT_GET_ACTIVESPLATMAP_OFFSET))(this);
		}

		::System::Void SyncFromDataSet()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUTERRAINCONTEXT_SYNCFROMDATASET_OFFSET))(this);
		}

		::System::Void UpdateColliderParams()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUTERRAINCONTEXT_UPDATECOLLIDERPARAMS_OFFSET))(this);
		}

		::UnityEngine::Vector4 get_TerrainBoundsXZ()
		{
			return ((::UnityEngine::Vector4(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUTERRAINCONTEXT_GET_TERRAINBOUNDSXZ_OFFSET))(this);
		}

		::System::Boolean get_IsEditMode()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUTERRAINCONTEXT_GET_ISEDITMODE_OFFSET))(this);
		}

		::System::Void PushGlobalShaderParams()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUTERRAINCONTEXT_PUSHGLOBALSHADERPARAMS_OFFSET))(this);
		}

		::System::Void DisableTerrainCollider()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUTERRAINCONTEXT_DISABLETERRAINCOLLIDER_OFFSET))(this);
		}

		::System::Boolean ApplyHeightsToCollider(::UnityEngine::Texture2D* B0356483004E14D9, ::System::Int32 F60224A0BF10C6B4)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Texture2D*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUTERRAINCONTEXT_APPLYHEIGHTSTOCOLLIDER_OFFSET))(this, B0356483004E14D9, F60224A0BF10C6B4);
		}
	};
}
