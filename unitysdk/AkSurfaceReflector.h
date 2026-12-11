#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/AkSurfaceReflector_F7ED279B0F7667A4.h"

namespace AK::Wwise { class AcousticTexture; }
namespace System { class String; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class MeshFilter; }
namespace UnityEngine { class Transform; }

#define AKSURFACEREFLECTOR_ADDGEOMETRYSET_OFFSET UNITYSDK_OFFSET(0x618F350)
#define AKSURFACEREFLECTOR_AWAKE_OFFSET UNITYSDK_OFFSET(0x618F240)
#define AKSURFACEREFLECTOR_GETAKGEOMETRYSETID_OFFSET UNITYSDK_OFFSET(0x618E560)
#define AKSURFACEREFLECTOR_GETGEOMETRYDATAFROMMESH_OFFSET UNITYSDK_OFFSET(0x6178BC0)
#define AKSURFACEREFLECTOR_GETGEOMETRYINSTANCESTATE_OFFSET UNITYSDK_OFFSET(0x618F1B0)
#define AKSURFACEREFLECTOR_GETGEOMETRYSTATE_OFFSET UNITYSDK_OFFSET(0x618E600)
#define AKSURFACEREFLECTOR_GETID_OFFSET UNITYSDK_OFFSET(0x6176950)
#define AKSURFACEREFLECTOR_GETTRANSFORMSTATE_OFFSET UNITYSDK_OFFSET(0x618FC60)
#define AKSURFACEREFLECTOR_GET_ACOUSTICTEXTURE_OFFSET UNITYSDK_OFFSET(0x618FFA0)
#define AKSURFACEREFLECTOR_GET_OCCLUSIONVALUES_OFFSET UNITYSDK_OFFSET(0x618DE10)
#define AKSURFACEREFLECTOR_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x618FFC0)
#define AKSURFACEREFLECTOR_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x618E000)
#define AKSURFACEREFLECTOR_ONENABLE_OFFSET UNITYSDK_OFFSET(0x618F770)
#define AKSURFACEREFLECTOR_REMOVEGEOMETRYINSTANCE_OFFSET UNITYSDK_OFFSET(0x618E2B0)
#define AKSURFACEREFLECTOR_REMOVEGEOMETRYSET_OFFSET UNITYSDK_OFFSET(0x618E3D0)
#define AKSURFACEREFLECTOR_REMOVEGEOMETRY_OFFSET UNITYSDK_OFFSET(0x618DEF0)
#define AKSURFACEREFLECTOR_SETGEOMETRYFROMMESH_1_OFFSET UNITYSDK_OFFSET(0x618FF30)
#define AKSURFACEREFLECTOR_SETGEOMETRYFROMMESH_2_OFFSET UNITYSDK_OFFSET(0x618EBB0)
#define AKSURFACEREFLECTOR_SETGEOMETRYFROMMESH_OFFSET UNITYSDK_OFFSET(0x618FF00)
#define AKSURFACEREFLECTOR_SETGEOMETRYINSTANCE_1_OFFSET UNITYSDK_OFFSET(0x618EEA0)
#define AKSURFACEREFLECTOR_SETGEOMETRYINSTANCE_2_OFFSET UNITYSDK_OFFSET(0x6174ED0)
#define AKSURFACEREFLECTOR_SETGEOMETRYINSTANCE_OFFSET UNITYSDK_OFFSET(0x618DE20)
#define AKSURFACEREFLECTOR_SETGEOMETRY_OFFSET UNITYSDK_OFFSET(0x618E8D0)
#define AKSURFACEREFLECTOR_SET_ACOUSTICTEXTURE_OFFSET UNITYSDK_OFFSET(0x618EFE0)
#define AKSURFACEREFLECTOR_SET_OCCLUSIONVALUES_OFFSET UNITYSDK_OFFSET(0x618EE90)
#define AKSURFACEREFLECTOR_UPDATEGEOMETRY_OFFSET UNITYSDK_OFFSET(0x6180240)
#define AKSURFACEREFLECTOR_UPDATE_OFFSET UNITYSDK_OFFSET(0x61900E0)
#define AKSURFACEREFLECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0x618DE40)

inline static constexpr unsigned int AkSurfaceReflector_TypeDefinitionIndex = 60272;

class AkSurfaceReflector : public ::UnityEngine::MonoBehaviour
{
public:
	static ::System::UInt64* StaticGet_INVALID_GEOMETRY_ID()
	{
		return (::System::UInt64*)Il2CppClass::FromTypeDefinitionIndex(AkSurfaceReflector_TypeDefinitionIndex)->GetStaticField(0xE8, 1);
	}
	::UnityEngine::Mesh* Mesh; // 0x20
	::Il2CppArray<::AK::Wwise::AcousticTexture*>* AcousticTextures; // 0x28
	::Il2CppArray<::System::Single>* TransmissionLossValues; // 0x30
	::System::Boolean EnableDiffraction; // 0x38
	::System::Boolean EnableDiffractionOnBoundaryEdges; // 0x39
	::System::Boolean Solid; // 0x3A
	::System::Boolean isStatic; // 0x3B
	::System::Int32 PreviousTransformState; // 0x3C
	::System::Int32 PreviousGeometryState; // 0x40
	::System::Int32 PreviousGeometryInstanceState; // 0x44
	::System::Boolean isGeometrySetInWwise; // 0x48
	::System::Byte _padding0[0x7];
	::AK::Wwise::AcousticTexture* AcousticTextureInternal; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKSURFACEREFLECTOR__CTOR_OFFSET))(this);
	}

	::Il2CppArray<::System::Single>* get_OcclusionValues()
	{
		return ((::Il2CppArray<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKSURFACEREFLECTOR_GET_OCCLUSIONVALUES_OFFSET))(this);
	}

	static ::System::Void SetGeometryInstance(::System::UInt64 A19E32648A1EED36, ::System::UInt64 FC520905B80742EA, ::UnityEngine::Transform* FC109E6EB61D841E)
	{
		return ((::System::Void(*)(::System::UInt64, ::System::UInt64, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + AKSURFACEREFLECTOR_SETGEOMETRYINSTANCE_OFFSET))(A19E32648A1EED36, FC520905B80742EA, FC109E6EB61D841E);
	}

	::System::Void RemoveGeometry()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKSURFACEREFLECTOR_REMOVEGEOMETRY_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKSURFACEREFLECTOR_ONDISABLE_OFFSET))(this);
	}

	static ::System::Void RemoveGeometrySet(::UnityEngine::MeshFilter* F38D6CE526BC321B)
	{
		return ((::System::Void(*)(::UnityEngine::MeshFilter*))((::PBYTE)hIl2Cpp + AKSURFACEREFLECTOR_REMOVEGEOMETRYSET_OFFSET))(F38D6CE526BC321B);
	}

	::System::Int32 GetGeometryState()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKSURFACEREFLECTOR_GETGEOMETRYSTATE_OFFSET))(this);
	}

	::System::UInt64 GetID()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + AKSURFACEREFLECTOR_GETID_OFFSET))(this);
	}

	::System::Void SetGeometry()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKSURFACEREFLECTOR_SETGEOMETRY_OFFSET))(this);
	}

	::System::Void set_OcclusionValues(::Il2CppArray<::System::Single>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Single>*))((::PBYTE)hIl2Cpp + AKSURFACEREFLECTOR_SET_OCCLUSIONVALUES_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void SetGeometryInstance_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKSURFACEREFLECTOR_SETGEOMETRYINSTANCE_1_OFFSET))(this);
	}

	::System::Void set_AcousticTexture(::AK::Wwise::AcousticTexture* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::AK::Wwise::AcousticTexture*))((::PBYTE)hIl2Cpp + AKSURFACEREFLECTOR_SET_ACOUSTICTEXTURE_OFFSET))(this, E195662459BB85EA);
	}

	::System::Int32 GetGeometryInstanceState()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKSURFACEREFLECTOR_GETGEOMETRYINSTANCESTATE_OFFSET))(this);
	}

	::System::Void Awake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKSURFACEREFLECTOR_AWAKE_OFFSET))(this);
	}

	static ::System::Void AddGeometrySet(::AK::Wwise::AcousticTexture* B915875C065143BC, ::UnityEngine::MeshFilter* F38D6CE526BC321B, ::System::Boolean B565227CBA8155E6, ::System::Boolean E60ECF2447B4DDFF, ::System::Boolean B50D8FDCB4F27507)
	{
		return ((::System::Void(*)(::AK::Wwise::AcousticTexture*, ::UnityEngine::MeshFilter*, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + AKSURFACEREFLECTOR_ADDGEOMETRYSET_OFFSET))(B915875C065143BC, F38D6CE526BC321B, B565227CBA8155E6, E60ECF2447B4DDFF, B50D8FDCB4F27507);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKSURFACEREFLECTOR_ONENABLE_OFFSET))(this);
	}

	static ::System::UInt64 GetAkGeometrySetID(::UnityEngine::MeshFilter* F38D6CE526BC321B)
	{
		return ((::System::UInt64(*)(::UnityEngine::MeshFilter*))((::PBYTE)hIl2Cpp + AKSURFACEREFLECTOR_GETAKGEOMETRYSETID_OFFSET))(F38D6CE526BC321B);
	}

	::System::Int32 GetTransformState()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKSURFACEREFLECTOR_GETTRANSFORMSTATE_OFFSET))(this);
	}

	static ::System::Void SetGeometryFromMesh(::UnityEngine::Mesh* F4EB4AC59F63464E, ::System::UInt64 FC520905B80742EA, ::System::Boolean B565227CBA8155E6, ::System::Boolean E60ECF2447B4DDFF, ::System::Boolean B50D8FDCB4F27507, ::Il2CppArray<::AK::Wwise::AcousticTexture*>* B155192C6BD33A20, ::Il2CppArray<::System::Single>* ABDFF16F4B81F2CE, ::System::String* E72BDBB74FF9E4A2)
	{
		return ((::System::Void(*)(::UnityEngine::Mesh*, ::System::UInt64, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::Il2CppArray<::AK::Wwise::AcousticTexture*>*, ::Il2CppArray<::System::Single>*, ::System::String*))((::PBYTE)hIl2Cpp + AKSURFACEREFLECTOR_SETGEOMETRYFROMMESH_OFFSET))(F4EB4AC59F63464E, FC520905B80742EA, B565227CBA8155E6, E60ECF2447B4DDFF, B50D8FDCB4F27507, B155192C6BD33A20, ABDFF16F4B81F2CE, E72BDBB74FF9E4A2);
	}

	static ::System::Void SetGeometryInstance_2(::System::UInt64 A19E32648A1EED36, ::System::UInt64 FC520905B80742EA, ::UnityEngine::Transform* FC109E6EB61D841E, ::System::Boolean B98D0B1AC02D1EC7, ::System::Boolean AAE236C4DCB4929C)
	{
		return ((::System::Void(*)(::System::UInt64, ::System::UInt64, ::UnityEngine::Transform*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + AKSURFACEREFLECTOR_SETGEOMETRYINSTANCE_2_OFFSET))(A19E32648A1EED36, FC520905B80742EA, FC109E6EB61D841E, B98D0B1AC02D1EC7, AAE236C4DCB4929C);
	}

	static ::System::Void SetGeometryFromMesh_1(::UnityEngine::Mesh* F4EB4AC59F63464E, ::UnityEngine::Transform* FC109E6EB61D841E, ::System::UInt64 FC520905B80742EA, ::System::Boolean B565227CBA8155E6, ::System::Boolean E60ECF2447B4DDFF, ::System::Boolean B50D8FDCB4F27507, ::Il2CppArray<::AK::Wwise::AcousticTexture*>* B155192C6BD33A20, ::Il2CppArray<::System::Single>* ABDFF16F4B81F2CE, ::System::String* E72BDBB74FF9E4A2)
	{
		return ((::System::Void(*)(::UnityEngine::Mesh*, ::UnityEngine::Transform*, ::System::UInt64, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::Il2CppArray<::AK::Wwise::AcousticTexture*>*, ::Il2CppArray<::System::Single>*, ::System::String*))((::PBYTE)hIl2Cpp + AKSURFACEREFLECTOR_SETGEOMETRYFROMMESH_1_OFFSET))(F4EB4AC59F63464E, FC109E6EB61D841E, FC520905B80742EA, B565227CBA8155E6, E60ECF2447B4DDFF, B50D8FDCB4F27507, B155192C6BD33A20, ABDFF16F4B81F2CE, E72BDBB74FF9E4A2);
	}

	::AK::Wwise::AcousticTexture* get_AcousticTexture()
	{
		return ((::AK::Wwise::AcousticTexture*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKSURFACEREFLECTOR_GET_ACOUSTICTEXTURE_OFFSET))(this);
	}

	static ::System::Boolean SetGeometryFromMesh_2(::UnityEngine::Mesh* F4EB4AC59F63464E, ::System::UInt64 FC520905B80742EA, ::System::Boolean B565227CBA8155E6, ::System::Boolean E60ECF2447B4DDFF, ::Il2CppArray<::AK::Wwise::AcousticTexture*>* B155192C6BD33A20, ::Il2CppArray<::System::Single>* ABDFF16F4B81F2CE, ::System::String* E72BDBB74FF9E4A2)
	{
		return ((::System::Boolean(*)(::UnityEngine::Mesh*, ::System::UInt64, ::System::Boolean, ::System::Boolean, ::Il2CppArray<::AK::Wwise::AcousticTexture*>*, ::Il2CppArray<::System::Single>*, ::System::String*))((::PBYTE)hIl2Cpp + AKSURFACEREFLECTOR_SETGEOMETRYFROMMESH_2_OFFSET))(F4EB4AC59F63464E, FC520905B80742EA, B565227CBA8155E6, E60ECF2447B4DDFF, B155192C6BD33A20, ABDFF16F4B81F2CE, E72BDBB74FF9E4A2);
	}

	static ::System::Void GetGeometryDataFromMesh(::UnityEngine::Mesh* F4EB4AC59F63464E, ::AkSurfaceReflector_F7ED279B0F7667A4& A4E460301E759223, ::Il2CppArray<::AK::Wwise::AcousticTexture*>* B155192C6BD33A20, ::Il2CppArray<::System::Single>* ABDFF16F4B81F2CE, ::System::String* E72BDBB74FF9E4A2)
	{
		return ((::System::Void(*)(::UnityEngine::Mesh*, ::AkSurfaceReflector_F7ED279B0F7667A4&, ::Il2CppArray<::AK::Wwise::AcousticTexture*>*, ::Il2CppArray<::System::Single>*, ::System::String*))((::PBYTE)hIl2Cpp + AKSURFACEREFLECTOR_GETGEOMETRYDATAFROMMESH_OFFSET))(F4EB4AC59F63464E, A4E460301E759223, B155192C6BD33A20, ABDFF16F4B81F2CE, E72BDBB74FF9E4A2);
	}

	::System::Void UpdateGeometry()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKSURFACEREFLECTOR_UPDATEGEOMETRY_OFFSET))(this);
	}

	::System::Void OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKSURFACEREFLECTOR_ONDESTROY_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKSURFACEREFLECTOR_UPDATE_OFFSET))(this);
	}

	::System::Void RemoveGeometryInstance()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKSURFACEREFLECTOR_REMOVEGEOMETRYINSTANCE_OFFSET))(this);
	}
};
