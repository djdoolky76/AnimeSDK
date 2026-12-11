#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Mesh; }

#define HYGMIRRORPRIMITIVES_CREATECYLINDERMESH_OFFSET UNITYSDK_OFFSET(0xA478380)
#define HYGMIRRORPRIMITIVES_CREATEINDEXBUFFER_OFFSET UNITYSDK_OFFSET(0xA4772C0)
#define HYGMIRRORPRIMITIVES_CREATEPLANEMESH_OFFSET UNITYSDK_OFFSET(0xA476A40)
#define HYGMIRRORPRIMITIVES_CREATESPHEREMESH_OFFSET UNITYSDK_OFFSET(0xA4777A0)

inline static constexpr unsigned int HYGMirrorPrimitives_TypeDefinitionIndex = 24995;

class HYGMirrorPrimitives : public ::System::Object
{
public:
	static ::UnityEngine::Mesh* CreatePlaneMesh(::System::Single A3E33A54D93E6797, ::System::Single E3BFEC822C6B4AC6, ::System::Int32 F4BAD49D947A441D, ::System::Int32 E90FCD76BD0D2C4C)
	{
		return ((::UnityEngine::Mesh*(*)(::System::Single, ::System::Single, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + HYGMIRRORPRIMITIVES_CREATEPLANEMESH_OFFSET))(A3E33A54D93E6797, E3BFEC822C6B4AC6, F4BAD49D947A441D, E90FCD76BD0D2C4C);
	}

	static ::Il2CppArray<::System::Int32>* CreateIndexBuffer(::System::Int32 EEEFEBFF36098250, ::System::Int32 BBC74B5BEEC3F16D, ::System::Int32 E5311C0DEB8C3577, ::System::Int32 A9E38B18EFED0D23, ::System::Boolean FBC333437CCFAFCA, ::System::Boolean A4C3155D58AF02B8, ::System::Boolean AE339BA12C730324)
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGMIRRORPRIMITIVES_CREATEINDEXBUFFER_OFFSET))(EEEFEBFF36098250, BBC74B5BEEC3F16D, E5311C0DEB8C3577, A9E38B18EFED0D23, FBC333437CCFAFCA, A4C3155D58AF02B8, AE339BA12C730324);
	}

	static ::UnityEngine::Mesh* CreateSphereMesh(::System::Single AD4685B9D31C01D3, ::System::Int32 E5311C0DEB8C3577, ::System::Int32 E56C2841C7A50150, ::System::Int32 A9E38B18EFED0D23, ::System::Boolean AE339BA12C730324)
	{
		return ((::UnityEngine::Mesh*(*)(::System::Single, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGMIRRORPRIMITIVES_CREATESPHEREMESH_OFFSET))(AD4685B9D31C01D3, E5311C0DEB8C3577, E56C2841C7A50150, A9E38B18EFED0D23, AE339BA12C730324);
	}

	static ::UnityEngine::Mesh* CreateCylinderMesh(::System::Single E9305FCF94A4AB34, ::System::Single E0DA24F8D31C868B, ::System::Single A766843D968F3F74, ::System::Int32 E5311C0DEB8C3577, ::System::Int32 E56C2841C7A50150, ::System::Int32 A9E38B18EFED0D23, ::System::Boolean FBC333437CCFAFCA, ::System::Boolean A4C3155D58AF02B8, ::System::Boolean AE339BA12C730324)
	{
		return ((::UnityEngine::Mesh*(*)(::System::Single, ::System::Single, ::System::Single, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGMIRRORPRIMITIVES_CREATECYLINDERMESH_OFFSET))(E9305FCF94A4AB34, E0DA24F8D31C868B, A766843D968F3F74, E5311C0DEB8C3577, E56C2841C7A50150, A9E38B18EFED0D23, FBC333437CCFAFCA, A4C3155D58AF02B8, AE339BA12C730324);
	}
};
