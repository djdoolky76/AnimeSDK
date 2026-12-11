#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Object.h"
#include "unitysdk/UnityEngine/TerrainData_BoundaryValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine { class SplatPrototype; }
namespace UnityEngine { class Terrain; }
namespace UnityEngine { class Texture2D; }

#define UNITYENGINE_TERRAINDATA_GETALPHAMAPRESOLUTIONINTERNAL_OFFSET UNITYSDK_OFFSET(0x150DE8B0)
#define UNITYENGINE_TERRAINDATA_GETALPHAMAPTEXTURE_OFFSET UNITYSDK_OFFSET(0x150DEA60)
#define UNITYENGINE_TERRAINDATA_GETBOUNDARYVALUE_OFFSET UNITYSDK_OFFSET(0x150DFD30)
#define UNITYENGINE_TERRAINDATA_GETHEIGHTS_OFFSET UNITYSDK_OFFSET(0x150DE8E0)
#define UNITYENGINE_TERRAINDATA_GETHOLES_OFFSET UNITYSDK_OFFSET(0x150DEE70)
#define UNITYENGINE_TERRAINDATA_GETINTERPOLATEDNORMAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x150DEE50)
#define UNITYENGINE_TERRAINDATA_GETINTERPOLATEDNORMAL_OFFSET UNITYSDK_OFFSET(0x150DF590)
#define UNITYENGINE_TERRAINDATA_GET_ALPHAMAPTEXTURECOUNT_OFFSET UNITYSDK_OFFSET(0x150DEA50)
#define UNITYENGINE_TERRAINDATA_GET_ALPHAMAPTEXTURENAME_OFFSET UNITYSDK_OFFSET(0x150DF520)
#define UNITYENGINE_TERRAINDATA_GET_ALPHAMAPTEXTURES_OFFSET UNITYSDK_OFFSET(0x150DE9D0)
#define UNITYENGINE_TERRAINDATA_GET_HEIGHTMAPRESOLUTION_OFFSET UNITYSDK_OFFSET(0x150DE9A0)
#define UNITYENGINE_TERRAINDATA_GET_HOLESRESOLUTION_OFFSET UNITYSDK_OFFSET(0x150DEDA0)
#define UNITYENGINE_TERRAINDATA_GET_HOLESTEXTURENAME_OFFSET UNITYSDK_OFFSET(0x150DF550)
#define UNITYENGINE_TERRAINDATA_GET_INTERNALHEIGHTMAPRESOLUTION_OFFSET UNITYSDK_OFFSET(0x150DE9C0)
#define UNITYENGINE_TERRAINDATA_GET_SIZE_INJECTED_OFFSET UNITYSDK_OFFSET(0x150DEE10)
#define UNITYENGINE_TERRAINDATA_GET_SIZE_OFFSET UNITYSDK_OFFSET(0x150DEDD0)
#define UNITYENGINE_TERRAINDATA_GET_SPLATPROTOTYPES_OFFSET UNITYSDK_OFFSET(0x150DEE60)
#define UNITYENGINE_TERRAINDATA_GET_USERS_OFFSET UNITYSDK_OFFSET(0x150DE670)
#define UNITYENGINE_TERRAINDATA_INTERNAL_CREATE_OFFSET UNITYSDK_OFFSET(0x150DEE30)
#define UNITYENGINE_TERRAINDATA_INTERNAL_GETHEIGHTS_OFFSET UNITYSDK_OFFSET(0x150DE9B0)
#define UNITYENGINE_TERRAINDATA_INTERNAL_GETHOLES_OFFSET UNITYSDK_OFFSET(0x150DE8D0)
#define UNITYENGINE_TERRAINDATA_INTERNAL_SETHEIGHTSDELAYLOD_OFFSET UNITYSDK_OFFSET(0x150DF570)
#define UNITYENGINE_TERRAINDATA_INTERNAL_SETHEIGHTS_OFFSET UNITYSDK_OFFSET(0x150DE8C0)
#define UNITYENGINE_TERRAINDATA_INTERNAL_SETHOLESDELAYLOD_OFFSET UNITYSDK_OFFSET(0x150DF580)
#define UNITYENGINE_TERRAINDATA_INTERNAL_SETHOLES_OFFSET UNITYSDK_OFFSET(0x150DEDC0)
#define UNITYENGINE_TERRAINDATA_INTERNAL_SYNCALPHAMAPS_OFFSET UNITYSDK_OFFSET(0x150DF010)
#define UNITYENGINE_TERRAINDATA_INTERNAL_SYNCHOLES_OFFSET UNITYSDK_OFFSET(0x150DEE40)
#define UNITYENGINE_TERRAINDATA_ISHOLESTEXTURECOMPRESSED_OFFSET UNITYSDK_OFFSET(0x150DF560)
#define UNITYENGINE_TERRAINDATA_SETHEIGHTSDELAYLOD_OFFSET UNITYSDK_OFFSET(0x150DF960)
#define UNITYENGINE_TERRAINDATA_SETHEIGHTS_OFFSET UNITYSDK_OFFSET(0x150DF020)
#define UNITYENGINE_TERRAINDATA_SETHOLESDELAYLOD_OFFSET UNITYSDK_OFFSET(0x150DF630)
#define UNITYENGINE_TERRAINDATA_SETHOLES_OFFSET UNITYSDK_OFFSET(0x150DEA70)
#define UNITYENGINE_TERRAINDATA_SET_ENABLEHOLESTEXTURECOMPRESSION_OFFSET UNITYSDK_OFFSET(0x150DFD40)
#define UNITYENGINE_TERRAINDATA_SET_HEIGHTMAPRESOLUTION_OFFSET UNITYSDK_OFFSET(0x150DEF30)
#define UNITYENGINE_TERRAINDATA_SET_INTERNALHEIGHTMAPRESOLUTION_OFFSET UNITYSDK_OFFSET(0x150DEE20)
#define UNITYENGINE_TERRAINDATA_SET_SIZE_INJECTED_OFFSET UNITYSDK_OFFSET(0x150DF250)
#define UNITYENGINE_TERRAINDATA_SET_SIZE_OFFSET UNITYSDK_OFFSET(0x150DFC90)
#define UNITYENGINE_TERRAINDATA_SYNCHEIGHTMAP_OFFSET UNITYSDK_OFFSET(0x150DFD50)
#define UNITYENGINE_TERRAINDATA_SYNCTEXTURE_OFFSET UNITYSDK_OFFSET(0x150DF260)
#define UNITYENGINE_TERRAINDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x150DFCA0)
#define UNITYENGINE_TERRAINDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x150DF5E0)

namespace UnityEngine
{
	inline static constexpr unsigned int TerrainData_TypeDefinitionIndex = 61085;

	class TerrainData : public ::UnityEngine::Object
	{
	public:
		static ::System::Int32* StaticGet_k_MinimumAlphamapResolution()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TerrainData_TypeDefinitionIndex)->GetStaticField(0xC950, 1);
		}
		static ::System::Int32* StaticGet_k_MinimumDetailResolutionPerPatch()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TerrainData_TypeDefinitionIndex)->GetStaticField(0xC954, 1);
		}
		static ::System::Int32* StaticGet_k_MaximumAlphamapResolution()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TerrainData_TypeDefinitionIndex)->GetStaticField(0xC958, 1);
		}
		static ::System::Int32* StaticGet_k_MinimumBaseMapResolution()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TerrainData_TypeDefinitionIndex)->GetStaticField(0xC95C, 1);
		}
		static ::System::Int32* StaticGet_k_MaximumResolution()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TerrainData_TypeDefinitionIndex)->GetStaticField(0xC960, 1);
		}
		static ::System::Int32* StaticGet_k_MaximumBaseMapResolution()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TerrainData_TypeDefinitionIndex)->GetStaticField(0xC964, 1);
		}
		static ::System::Int32* StaticGet_k_MaximumDetailPatchCount()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TerrainData_TypeDefinitionIndex)->GetStaticField(0xC968, 1);
		}
		static ::System::Int32* StaticGet_k_MaximumDetailResolutionPerPatch()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TerrainData_TypeDefinitionIndex)->GetStaticField(0xC96C, 1);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAINDATA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAINDATA__CCTOR_OFFSET))();
		}

		::System::Single GetAlphamapResolutionInternal()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAINDATA_GETALPHAMAPRESOLUTIONINTERNAL_OFFSET))(this);
		}

		::System::Void Internal_SetHeights(::System::Int32 A8A66A9C4FEB0ADA, ::System::Int32 A8BC752945CCA47F, ::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Object* B7092F5E8D5E5B6A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAINDATA_INTERNAL_SETHEIGHTS_OFFSET))(this, A8A66A9C4FEB0ADA, A8BC752945CCA47F, A3E33A54D93E6797, FD358CE667466C93, B7092F5E8D5E5B6A);
		}

		::Il2CppArray<::UnityEngine::Terrain*>* get_users()
		{
			return ((::Il2CppArray<::UnityEngine::Terrain*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAINDATA_GET_USERS_OFFSET))(this);
		}

		::System::Object* Internal_GetHoles(::System::Int32 A8A66A9C4FEB0ADA, ::System::Int32 A8BC752945CCA47F, ::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAINDATA_INTERNAL_GETHOLES_OFFSET))(this, A8A66A9C4FEB0ADA, A8BC752945CCA47F, A3E33A54D93E6797, FD358CE667466C93);
		}

		::System::Object* GetHeights(::System::Int32 A8A66A9C4FEB0ADA, ::System::Int32 A8BC752945CCA47F, ::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAINDATA_GETHEIGHTS_OFFSET))(this, A8A66A9C4FEB0ADA, A8BC752945CCA47F, A3E33A54D93E6797, FD358CE667466C93);
		}

		::System::Int32 get_heightmapResolution()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAINDATA_GET_HEIGHTMAPRESOLUTION_OFFSET))(this);
		}

		::Il2CppArray<::UnityEngine::Texture2D*>* get_alphamapTextures()
		{
			return ((::Il2CppArray<::UnityEngine::Texture2D*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAINDATA_GET_ALPHAMAPTEXTURES_OFFSET))(this);
		}

		::System::Void SetHoles(::System::Int32 A8A66A9C4FEB0ADA, ::System::Int32 A8BC752945CCA47F, ::System::Object* A7612509EDC18389)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAINDATA_SETHOLES_OFFSET))(this, A8A66A9C4FEB0ADA, A8BC752945CCA47F, A7612509EDC18389);
		}

		::UnityEngine::Vector3 get_size()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAINDATA_GET_SIZE_OFFSET))(this);
		}

		::System::Int32 get_holesResolution()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAINDATA_GET_HOLESRESOLUTION_OFFSET))(this);
		}

		::System::Void Internal_SetHoles(::System::Int32 A8A66A9C4FEB0ADA, ::System::Int32 A8BC752945CCA47F, ::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Object* A7612509EDC18389)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAINDATA_INTERNAL_SETHOLES_OFFSET))(this, A8A66A9C4FEB0ADA, A8BC752945CCA47F, A3E33A54D93E6797, FD358CE667466C93, A7612509EDC18389);
		}

		::System::Void set_internalHeightmapResolution(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAINDATA_SET_INTERNALHEIGHTMAPRESOLUTION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Object* Internal_GetHeights(::System::Int32 A8A66A9C4FEB0ADA, ::System::Int32 A8BC752945CCA47F, ::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAINDATA_INTERNAL_GETHEIGHTS_OFFSET))(this, A8A66A9C4FEB0ADA, A8BC752945CCA47F, A3E33A54D93E6797, FD358CE667466C93);
		}

		static ::System::Void Internal_Create(::UnityEngine::TerrainData* FE0D45C366ECC323)
		{
			return ((::System::Void(*)(::UnityEngine::TerrainData*))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAINDATA_INTERNAL_CREATE_OFFSET))(FE0D45C366ECC323);
		}

		::System::Void Internal_SyncHoles()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAINDATA_INTERNAL_SYNCHOLES_OFFSET))(this);
		}

		::System::Void GetInterpolatedNormal_Injected(::System::Single EFF1A49B2A0B062F, ::System::Single B2FA2A8D8BA6CCE4, ::UnityEngine::Vector3& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAINDATA_GETINTERPOLATEDNORMAL_INJECTED_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4, B8B007D6F7F41854);
		}

		::Il2CppArray<::UnityEngine::SplatPrototype*>* get_splatPrototypes()
		{
			return ((::Il2CppArray<::UnityEngine::SplatPrototype*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAINDATA_GET_SPLATPROTOTYPES_OFFSET))(this);
		}

		::System::Object* GetHoles(::System::Int32 A8A66A9C4FEB0ADA, ::System::Int32 A8BC752945CCA47F, ::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAINDATA_GETHOLES_OFFSET))(this, A8A66A9C4FEB0ADA, A8BC752945CCA47F, A3E33A54D93E6797, FD358CE667466C93);
		}

		::System::Int32 get_alphamapTextureCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAINDATA_GET_ALPHAMAPTEXTURECOUNT_OFFSET))(this);
		}

		::UnityEngine::Texture2D* GetAlphamapTexture(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::Texture2D*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAINDATA_GETALPHAMAPTEXTURE_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void set_heightmapResolution(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAINDATA_SET_HEIGHTMAPRESOLUTION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_internalHeightmapResolution()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAINDATA_GET_INTERNALHEIGHTMAPRESOLUTION_OFFSET))(this);
		}

		::System::Void Internal_SyncAlphamaps()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAINDATA_INTERNAL_SYNCALPHAMAPS_OFFSET))(this);
		}

		::System::Void SetHeights(::System::Int32 A8A66A9C4FEB0ADA, ::System::Int32 A8BC752945CCA47F, ::System::Object* B7092F5E8D5E5B6A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAINDATA_SETHEIGHTS_OFFSET))(this, A8A66A9C4FEB0ADA, A8BC752945CCA47F, B7092F5E8D5E5B6A);
		}

		::System::Void set_size_Injected(::UnityEngine::Vector3& E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAINDATA_SET_SIZE_INJECTED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SyncTexture(::System::String* EC24606AB1BBCC77)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAINDATA_SYNCTEXTURE_OFFSET))(this, EC24606AB1BBCC77);
		}

		::System::Void get_size_Injected(::UnityEngine::Vector3& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAINDATA_GET_SIZE_INJECTED_OFFSET))(this, B8B007D6F7F41854);
		}

		::System::Void Internal_SetHeightsDelayLOD(::System::Int32 A8A66A9C4FEB0ADA, ::System::Int32 A8BC752945CCA47F, ::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Object* B7092F5E8D5E5B6A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAINDATA_INTERNAL_SETHEIGHTSDELAYLOD_OFFSET))(this, A8A66A9C4FEB0ADA, A8BC752945CCA47F, A3E33A54D93E6797, FD358CE667466C93, B7092F5E8D5E5B6A);
		}

		::System::Void Internal_SetHolesDelayLOD(::System::Int32 A8A66A9C4FEB0ADA, ::System::Int32 A8BC752945CCA47F, ::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Object* A7612509EDC18389)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAINDATA_INTERNAL_SETHOLESDELAYLOD_OFFSET))(this, A8A66A9C4FEB0ADA, A8BC752945CCA47F, A3E33A54D93E6797, FD358CE667466C93, A7612509EDC18389);
		}

		::UnityEngine::Vector3 GetInterpolatedNormal(::System::Single EFF1A49B2A0B062F, ::System::Single B2FA2A8D8BA6CCE4)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAINDATA_GETINTERPOLATEDNORMAL_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}

		static ::System::String* get_HolesTextureName()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAINDATA_GET_HOLESTEXTURENAME_OFFSET))();
		}

		::System::Boolean IsHolesTextureCompressed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAINDATA_ISHOLESTEXTURECOMPRESSED_OFFSET))(this);
		}

		::System::Void SetHolesDelayLOD(::System::Int32 A8A66A9C4FEB0ADA, ::System::Int32 A8BC752945CCA47F, ::System::Object* A7612509EDC18389)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAINDATA_SETHOLESDELAYLOD_OFFSET))(this, A8A66A9C4FEB0ADA, A8BC752945CCA47F, A7612509EDC18389);
		}

		::System::Void SetHeightsDelayLOD(::System::Int32 A8A66A9C4FEB0ADA, ::System::Int32 A8BC752945CCA47F, ::System::Object* B7092F5E8D5E5B6A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAINDATA_SETHEIGHTSDELAYLOD_OFFSET))(this, A8A66A9C4FEB0ADA, A8BC752945CCA47F, B7092F5E8D5E5B6A);
		}

		static ::System::String* get_AlphamapTextureName()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAINDATA_GET_ALPHAMAPTEXTURENAME_OFFSET))();
		}

		::System::Void set_size(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAINDATA_SET_SIZE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Int32 GetBoundaryValue(::UnityEngine::TerrainData_BoundaryValueType F001312809ED3B48)
		{
			return ((::System::Int32(*)(::UnityEngine::TerrainData_BoundaryValueType))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAINDATA_GETBOUNDARYVALUE_OFFSET))(F001312809ED3B48);
		}

		::System::Void set_enableHolesTextureCompression(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAINDATA_SET_ENABLEHOLESTEXTURECOMPRESSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SyncHeightmap()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TERRAINDATA_SYNCHEIGHTMAP_OFFSET))(this);
		}
	};
}
