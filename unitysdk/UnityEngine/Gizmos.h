#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace UnityEngine { class Mesh; }

#define UNITYENGINE_GIZMOS_DRAWCUBE_INJECTED_OFFSET UNITYSDK_OFFSET(0x150A1940)
#define UNITYENGINE_GIZMOS_DRAWCUBE_OFFSET UNITYSDK_OFFSET(0x150A1C60)
#define UNITYENGINE_GIZMOS_DRAWFRUSTUM_INJECTED_OFFSET UNITYSDK_OFFSET(0x150A1B90)
#define UNITYENGINE_GIZMOS_DRAWFRUSTUM_OFFSET UNITYSDK_OFFSET(0x150A1BA0)
#define UNITYENGINE_GIZMOS_DRAWICON_1_OFFSET UNITYSDK_OFFSET(0x150A1AD0)
#define UNITYENGINE_GIZMOS_DRAWICON_2_OFFSET UNITYSDK_OFFSET(0x150A1BC0)
#define UNITYENGINE_GIZMOS_DRAWICON_INJECTED_OFFSET UNITYSDK_OFFSET(0x150A1A70)
#define UNITYENGINE_GIZMOS_DRAWICON_OFFSET UNITYSDK_OFFSET(0x150A1A60)
#define UNITYENGINE_GIZMOS_DRAWLINE_INJECTED_OFFSET UNITYSDK_OFFSET(0x150A1A50)
#define UNITYENGINE_GIZMOS_DRAWLINE_OFFSET UNITYSDK_OFFSET(0x150A19E0)
#define UNITYENGINE_GIZMOS_DRAWMESH_1_OFFSET UNITYSDK_OFFSET(0x150A1930)
#define UNITYENGINE_GIZMOS_DRAWMESH_INJECTED_OFFSET UNITYSDK_OFFSET(0x150A1B70)
#define UNITYENGINE_GIZMOS_DRAWMESH_OFFSET UNITYSDK_OFFSET(0x150A18D0)
#define UNITYENGINE_GIZMOS_DRAWRAY_OFFSET UNITYSDK_OFFSET(0x150A1980)
#define UNITYENGINE_GIZMOS_DRAWSPHERE_INJECTED_OFFSET UNITYSDK_OFFSET(0x150A1970)
#define UNITYENGINE_GIZMOS_DRAWSPHERE_OFFSET UNITYSDK_OFFSET(0x150A1AB0)
#define UNITYENGINE_GIZMOS_DRAWWIRECUBE_INJECTED_OFFSET UNITYSDK_OFFSET(0x150A1A80)
#define UNITYENGINE_GIZMOS_DRAWWIRECUBE_OFFSET UNITYSDK_OFFSET(0x150A1B80)
#define UNITYENGINE_GIZMOS_DRAWWIREMESH_1_OFFSET UNITYSDK_OFFSET(0x150A1B10)
#define UNITYENGINE_GIZMOS_DRAWWIREMESH_INJECTED_OFFSET UNITYSDK_OFFSET(0x150A1A00)
#define UNITYENGINE_GIZMOS_DRAWWIREMESH_OFFSET UNITYSDK_OFFSET(0x150A19F0)
#define UNITYENGINE_GIZMOS_DRAWWIRESPHERE_INJECTED_OFFSET UNITYSDK_OFFSET(0x150A1AC0)
#define UNITYENGINE_GIZMOS_DRAWWIRESPHERE_OFFSET UNITYSDK_OFFSET(0x150A1C70)
#define UNITYENGINE_GIZMOS_GET_COLOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x150A1A40)
#define UNITYENGINE_GIZMOS_GET_COLOR_OFFSET UNITYSDK_OFFSET(0x150A1A10)
#define UNITYENGINE_GIZMOS_GET_MATRIX_INJECTED_OFFSET UNITYSDK_OFFSET(0x150A1BB0)
#define UNITYENGINE_GIZMOS_GET_MATRIX_OFFSET UNITYSDK_OFFSET(0x150A1C00)
#define UNITYENGINE_GIZMOS_SET_COLOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x150A1A90)
#define UNITYENGINE_GIZMOS_SET_COLOR_OFFSET UNITYSDK_OFFSET(0x150A1AA0)
#define UNITYENGINE_GIZMOS_SET_MATRIX_INJECTED_OFFSET UNITYSDK_OFFSET(0x150A1960)
#define UNITYENGINE_GIZMOS_SET_MATRIX_OFFSET UNITYSDK_OFFSET(0x150A1950)

namespace UnityEngine
{
	inline static constexpr unsigned int Gizmos_TypeDefinitionIndex = 52902;

	class Gizmos : public ::System::Object
	{
	public:
		static ::System::Void DrawMesh(::UnityEngine::Mesh* F4EB4AC59F63464E, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Quaternion B2FCE2F5AE4B192B, ::UnityEngine::Vector3 BE6B880A8A179B1B)
		{
			return ((::System::Void(*)(::UnityEngine::Mesh*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_GIZMOS_DRAWMESH_OFFSET))(F4EB4AC59F63464E, E9B0D312D0999C8E, B2FCE2F5AE4B192B, BE6B880A8A179B1B);
		}

		static ::System::Void DrawCube_Injected(::UnityEngine::Vector3& FDA3051A4860F5DD, ::UnityEngine::Vector3& F0C4195D45FF4AC5)
		{
			return ((::System::Void(*)(::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + UNITYENGINE_GIZMOS_DRAWCUBE_INJECTED_OFFSET))(FDA3051A4860F5DD, F0C4195D45FF4AC5);
		}

		static ::System::Void set_matrix(::UnityEngine::Matrix4x4 E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + UNITYENGINE_GIZMOS_SET_MATRIX_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void DrawSphere_Injected(::UnityEngine::Vector3& FDA3051A4860F5DD, ::System::Single AD4685B9D31C01D3)
		{
			return ((::System::Void(*)(::UnityEngine::Vector3&, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_GIZMOS_DRAWSPHERE_INJECTED_OFFSET))(FDA3051A4860F5DD, AD4685B9D31C01D3);
		}

		static ::System::Void DrawRay(::UnityEngine::Vector3 F4191CE07968336A, ::UnityEngine::Vector3 EB43923D60F530A4)
		{
			return ((::System::Void(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_GIZMOS_DRAWRAY_OFFSET))(F4191CE07968336A, EB43923D60F530A4);
		}

		static ::System::Void DrawWireMesh(::UnityEngine::Mesh* F4EB4AC59F63464E, ::System::Int32 E951AA80B534F66F, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Quaternion B2FCE2F5AE4B192B, ::UnityEngine::Vector3 BE6B880A8A179B1B)
		{
			return ((::System::Void(*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_GIZMOS_DRAWWIREMESH_OFFSET))(F4EB4AC59F63464E, E951AA80B534F66F, E9B0D312D0999C8E, B2FCE2F5AE4B192B, BE6B880A8A179B1B);
		}

		static ::UnityEngine::Color get_color()
		{
			return ((::UnityEngine::Color(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_GIZMOS_GET_COLOR_OFFSET))();
		}

		static ::System::Void DrawWireMesh_Injected(::UnityEngine::Mesh* F4EB4AC59F63464E, ::System::Int32 E951AA80B534F66F, ::UnityEngine::Vector3& E9B0D312D0999C8E, ::UnityEngine::Quaternion& B2FCE2F5AE4B192B, ::UnityEngine::Vector3& BE6B880A8A179B1B)
		{
			return ((::System::Void(*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + UNITYENGINE_GIZMOS_DRAWWIREMESH_INJECTED_OFFSET))(F4EB4AC59F63464E, E951AA80B534F66F, E9B0D312D0999C8E, B2FCE2F5AE4B192B, BE6B880A8A179B1B);
		}

		static ::System::Void DrawLine(::UnityEngine::Vector3 F4191CE07968336A, ::UnityEngine::Vector3 F057CEE851D2D769)
		{
			return ((::System::Void(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_GIZMOS_DRAWLINE_OFFSET))(F4191CE07968336A, F057CEE851D2D769);
		}

		static ::System::Void DrawIcon(::UnityEngine::Vector3 FDA3051A4860F5DD, ::System::String* E72BDBB74FF9E4A2, ::System::Boolean F349C64D3FBA7581, ::UnityEngine::Color B1BD931303BBAA6F)
		{
			return ((::System::Void(*)(::UnityEngine::Vector3, ::System::String*, ::System::Boolean, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_GIZMOS_DRAWICON_OFFSET))(FDA3051A4860F5DD, E72BDBB74FF9E4A2, F349C64D3FBA7581, B1BD931303BBAA6F);
		}

		static ::System::Void DrawWireCube_Injected(::UnityEngine::Vector3& FDA3051A4860F5DD, ::UnityEngine::Vector3& F0C4195D45FF4AC5)
		{
			return ((::System::Void(*)(::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + UNITYENGINE_GIZMOS_DRAWWIRECUBE_INJECTED_OFFSET))(FDA3051A4860F5DD, F0C4195D45FF4AC5);
		}

		static ::System::Void set_color_Injected(::UnityEngine::Color& E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::Color&))((::PBYTE)hIl2Cpp + UNITYENGINE_GIZMOS_SET_COLOR_INJECTED_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void set_color(::UnityEngine::Color E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_GIZMOS_SET_COLOR_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void DrawSphere(::UnityEngine::Vector3 FDA3051A4860F5DD, ::System::Single AD4685B9D31C01D3)
		{
			return ((::System::Void(*)(::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_GIZMOS_DRAWSPHERE_OFFSET))(FDA3051A4860F5DD, AD4685B9D31C01D3);
		}

		static ::System::Void DrawWireSphere_Injected(::UnityEngine::Vector3& FDA3051A4860F5DD, ::System::Single AD4685B9D31C01D3)
		{
			return ((::System::Void(*)(::UnityEngine::Vector3&, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_GIZMOS_DRAWWIRESPHERE_INJECTED_OFFSET))(FDA3051A4860F5DD, AD4685B9D31C01D3);
		}

		static ::System::Void DrawIcon_1(::UnityEngine::Vector3 FDA3051A4860F5DD, ::System::String* E72BDBB74FF9E4A2, ::System::Boolean F349C64D3FBA7581)
		{
			return ((::System::Void(*)(::UnityEngine::Vector3, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_GIZMOS_DRAWICON_1_OFFSET))(FDA3051A4860F5DD, E72BDBB74FF9E4A2, F349C64D3FBA7581);
		}

		static ::System::Void DrawWireMesh_1(::UnityEngine::Mesh* F4EB4AC59F63464E, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Quaternion B2FCE2F5AE4B192B, ::UnityEngine::Vector3 BE6B880A8A179B1B)
		{
			return ((::System::Void(*)(::UnityEngine::Mesh*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_GIZMOS_DRAWWIREMESH_1_OFFSET))(F4EB4AC59F63464E, E9B0D312D0999C8E, B2FCE2F5AE4B192B, BE6B880A8A179B1B);
		}

		static ::System::Void DrawMesh_Injected(::UnityEngine::Mesh* F4EB4AC59F63464E, ::System::Int32 E951AA80B534F66F, ::UnityEngine::Vector3& E9B0D312D0999C8E, ::UnityEngine::Quaternion& B2FCE2F5AE4B192B, ::UnityEngine::Vector3& BE6B880A8A179B1B)
		{
			return ((::System::Void(*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + UNITYENGINE_GIZMOS_DRAWMESH_INJECTED_OFFSET))(F4EB4AC59F63464E, E951AA80B534F66F, E9B0D312D0999C8E, B2FCE2F5AE4B192B, BE6B880A8A179B1B);
		}

		static ::System::Void DrawWireCube(::UnityEngine::Vector3 FDA3051A4860F5DD, ::UnityEngine::Vector3 F0C4195D45FF4AC5)
		{
			return ((::System::Void(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_GIZMOS_DRAWWIRECUBE_OFFSET))(FDA3051A4860F5DD, F0C4195D45FF4AC5);
		}

		static ::System::Void DrawFrustum_Injected(::UnityEngine::Vector3& FDA3051A4860F5DD, ::System::Single E3322E07C2B6B55C, ::System::Single F94793973EB49D82, ::System::Single A2FDF4AC95DDBD56, ::System::Single F39D0F86C95804DC)
		{
			return ((::System::Void(*)(::UnityEngine::Vector3&, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_GIZMOS_DRAWFRUSTUM_INJECTED_OFFSET))(FDA3051A4860F5DD, E3322E07C2B6B55C, F94793973EB49D82, A2FDF4AC95DDBD56, F39D0F86C95804DC);
		}

		static ::System::Void DrawFrustum(::UnityEngine::Vector3 FDA3051A4860F5DD, ::System::Single E3322E07C2B6B55C, ::System::Single F94793973EB49D82, ::System::Single A2FDF4AC95DDBD56, ::System::Single F39D0F86C95804DC)
		{
			return ((::System::Void(*)(::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_GIZMOS_DRAWFRUSTUM_OFFSET))(FDA3051A4860F5DD, E3322E07C2B6B55C, F94793973EB49D82, A2FDF4AC95DDBD56, F39D0F86C95804DC);
		}

		static ::System::Void get_matrix_Injected(::UnityEngine::Matrix4x4& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::UnityEngine::Matrix4x4&))((::PBYTE)hIl2Cpp + UNITYENGINE_GIZMOS_GET_MATRIX_INJECTED_OFFSET))(B8B007D6F7F41854);
		}

		static ::System::Void DrawLine_Injected(::UnityEngine::Vector3& F4191CE07968336A, ::UnityEngine::Vector3& F057CEE851D2D769)
		{
			return ((::System::Void(*)(::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + UNITYENGINE_GIZMOS_DRAWLINE_INJECTED_OFFSET))(F4191CE07968336A, F057CEE851D2D769);
		}

		static ::System::Void DrawIcon_2(::UnityEngine::Vector3 FDA3051A4860F5DD, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::UnityEngine::Vector3, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_GIZMOS_DRAWICON_2_OFFSET))(FDA3051A4860F5DD, E72BDBB74FF9E4A2);
		}

		static ::UnityEngine::Matrix4x4 get_matrix()
		{
			return ((::UnityEngine::Matrix4x4(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_GIZMOS_GET_MATRIX_OFFSET))();
		}

		static ::System::Void DrawCube(::UnityEngine::Vector3 FDA3051A4860F5DD, ::UnityEngine::Vector3 F0C4195D45FF4AC5)
		{
			return ((::System::Void(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_GIZMOS_DRAWCUBE_OFFSET))(FDA3051A4860F5DD, F0C4195D45FF4AC5);
		}

		static ::System::Void DrawIcon_Injected(::UnityEngine::Vector3& FDA3051A4860F5DD, ::System::String* E72BDBB74FF9E4A2, ::System::Boolean F349C64D3FBA7581, ::UnityEngine::Color& B1BD931303BBAA6F)
		{
			return ((::System::Void(*)(::UnityEngine::Vector3&, ::System::String*, ::System::Boolean, ::UnityEngine::Color&))((::PBYTE)hIl2Cpp + UNITYENGINE_GIZMOS_DRAWICON_INJECTED_OFFSET))(FDA3051A4860F5DD, E72BDBB74FF9E4A2, F349C64D3FBA7581, B1BD931303BBAA6F);
		}

		static ::System::Void DrawWireSphere(::UnityEngine::Vector3 FDA3051A4860F5DD, ::System::Single AD4685B9D31C01D3)
		{
			return ((::System::Void(*)(::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_GIZMOS_DRAWWIRESPHERE_OFFSET))(FDA3051A4860F5DD, AD4685B9D31C01D3);
		}

		static ::System::Void DrawMesh_1(::UnityEngine::Mesh* F4EB4AC59F63464E, ::System::Int32 E951AA80B534F66F, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Quaternion B2FCE2F5AE4B192B, ::UnityEngine::Vector3 BE6B880A8A179B1B)
		{
			return ((::System::Void(*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_GIZMOS_DRAWMESH_1_OFFSET))(F4EB4AC59F63464E, E951AA80B534F66F, E9B0D312D0999C8E, B2FCE2F5AE4B192B, BE6B880A8A179B1B);
		}

		static ::System::Void get_color_Injected(::UnityEngine::Color& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::UnityEngine::Color&))((::PBYTE)hIl2Cpp + UNITYENGINE_GIZMOS_GET_COLOR_INJECTED_OFFSET))(B8B007D6F7F41854);
		}

		static ::System::Void set_matrix_Injected(::UnityEngine::Matrix4x4& E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::Matrix4x4&))((::PBYTE)hIl2Cpp + UNITYENGINE_GIZMOS_SET_MATRIX_INJECTED_OFFSET))(E195662459BB85EA);
		}
	};
}
