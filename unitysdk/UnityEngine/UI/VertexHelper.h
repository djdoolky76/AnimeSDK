#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color32.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/UnityEngine/UIVertex.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Mesh; }

#define UNITYENGINE_UI_VERTEXHELPER_ADDTRIANGLE_OFFSET UNITYSDK_OFFSET(0x15140250)
#define UNITYENGINE_UI_VERTEXHELPER_ADDUIVERTEXQUAD_OFFSET UNITYSDK_OFFSET(0x15154E60)
#define UNITYENGINE_UI_VERTEXHELPER_ADDUIVERTEXSTREAM_OFFSET UNITYSDK_OFFSET(0x15199300)
#define UNITYENGINE_UI_VERTEXHELPER_ADDUIVERTEXTRIANGLESTREAM_OFFSET UNITYSDK_OFFSET(0x15189900)
#define UNITYENGINE_UI_VERTEXHELPER_ADDVERT_1_OFFSET UNITYSDK_OFFSET(0x15140170)
#define UNITYENGINE_UI_VERTEXHELPER_ADDVERT_2_OFFSET UNITYSDK_OFFSET(0x15198FC0)
#define UNITYENGINE_UI_VERTEXHELPER_ADDVERT_3_OFFSET UNITYSDK_OFFSET(0x15198B80)
#define UNITYENGINE_UI_VERTEXHELPER_ADDVERT_OFFSET UNITYSDK_OFFSET(0x15173210)
#define UNITYENGINE_UI_VERTEXHELPER_CLEAR_OFFSET UNITYSDK_OFFSET(0x15140070)
#define UNITYENGINE_UI_VERTEXHELPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x151991B0)
#define UNITYENGINE_UI_VERTEXHELPER_FILLMESH_OFFSET UNITYSDK_OFFSET(0x151405B0)
#define UNITYENGINE_UI_VERTEXHELPER_GETUIVERTEXSTREAM_OFFSET UNITYSDK_OFFSET(0x15189570)
#define UNITYENGINE_UI_VERTEXHELPER_GET_CURRENTINDEXCOUNT_OFFSET UNITYSDK_OFFSET(0x151991A0)
#define UNITYENGINE_UI_VERTEXHELPER_GET_CURRENTVERTCOUNT_OFFSET UNITYSDK_OFFSET(0x15145570)
#define UNITYENGINE_UI_VERTEXHELPER_INITIALIZELISTIFREQUIRED_OFFSET UNITYSDK_OFFSET(0x15199080)
#define UNITYENGINE_UI_VERTEXHELPER_POPULATEUIVERTEX_OFFSET UNITYSDK_OFFSET(0x15145170)
#define UNITYENGINE_UI_VERTEXHELPER_SETUIVERTEX_OFFSET UNITYSDK_OFFSET(0x151452E0)
#define UNITYENGINE_UI_VERTEXHELPER__CCTOR_OFFSET UNITYSDK_OFFSET(0x15199380)
#define UNITYENGINE_UI_VERTEXHELPER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x15195490)
#define UNITYENGINE_UI_VERTEXHELPER__CTOR_OFFSET UNITYSDK_OFFSET(0x15142550)

namespace UnityEngine::UI
{
	inline static constexpr unsigned int VertexHelper_TypeDefinitionIndex = 57717;

	class VertexHelper : public ::System::Object
	{
	public:
		static ::UnityEngine::Vector4* StaticGet_s_DefaultTangent()
		{
			return (::UnityEngine::Vector4*)Il2CppClass::FromTypeDefinitionIndex(VertexHelper_TypeDefinitionIndex)->GetStaticField(0xCBD4, 1);
		}
		static ::UnityEngine::Vector3* StaticGet_s_DefaultNormal()
		{
			return (::UnityEngine::Vector3*)Il2CppClass::FromTypeDefinitionIndex(VertexHelper_TypeDefinitionIndex)->GetStaticField(0xCBE4, 1);
		}
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* m_Positions; // 0x10
		::System::Collections::Generic::List_1<::UnityEngine::Color32>* m_Colors; // 0x18
		::System::Collections::Generic::List_1<::UnityEngine::Vector4>* m_Uv0S; // 0x20
		::System::Collections::Generic::List_1<::UnityEngine::Vector4>* m_Uv1S; // 0x28
		::System::Collections::Generic::List_1<::UnityEngine::Vector4>* m_Uv2S; // 0x30
		::System::Collections::Generic::List_1<::UnityEngine::Vector4>* m_Uv3S; // 0x38
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* m_Normals; // 0x40
		::System::Collections::Generic::List_1<::UnityEngine::Vector4>* m_Tangents; // 0x48
		::System::Collections::Generic::List_1<::System::Int32>* m_Indices; // 0x50
		::System::Boolean m_ListsInitalized; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_VERTEXHELPER__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::UnityEngine::Mesh* BE07DDE78696B027)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_VERTEXHELPER__CTOR_1_OFFSET))(this, BE07DDE78696B027);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UI_VERTEXHELPER__CCTOR_OFFSET))();
		}

		::System::Void AddVert(::UnityEngine::UIVertex EA22924C70403BEB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIVertex))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_VERTEXHELPER_ADDVERT_OFFSET))(this, EA22924C70403BEB);
		}

		::System::Void AddUIVertexQuad(::Il2CppArray<::UnityEngine::UIVertex>* F3CA59C82ECDBCF1)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::UIVertex>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_VERTEXHELPER_ADDUIVERTEXQUAD_OFFSET))(this, F3CA59C82ECDBCF1);
		}

		::System::Void PopulateUIVertex(::UnityEngine::UIVertex& E5A614B3FB405F83, ::System::Int32 A9C7618D29BF4DC0)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIVertex&, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_VERTEXHELPER_POPULATEUIVERTEX_OFFSET))(this, E5A614B3FB405F83, A9C7618D29BF4DC0);
		}

		::System::Void SetUIVertex(::UnityEngine::UIVertex E5A614B3FB405F83, ::System::Int32 A9C7618D29BF4DC0)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIVertex, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_VERTEXHELPER_SETUIVERTEX_OFFSET))(this, E5A614B3FB405F83, A9C7618D29BF4DC0);
		}

		::System::Void FillMesh(::UnityEngine::Mesh* F4EB4AC59F63464E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_VERTEXHELPER_FILLMESH_OFFSET))(this, F4EB4AC59F63464E);
		}

		::System::Void GetUIVertexStream(::System::Collections::Generic::List_1<::UnityEngine::UIVertex>* EB30153A0677D6FC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::UIVertex>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_VERTEXHELPER_GETUIVERTEXSTREAM_OFFSET))(this, EB30153A0677D6FC);
		}

		::System::Void AddVert_1(::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Color32 E82EDB15B6C516A7, ::UnityEngine::Vector4 B3BF70CC9A9A454A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Color32, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_VERTEXHELPER_ADDVERT_1_OFFSET))(this, E9B0D312D0999C8E, E82EDB15B6C516A7, B3BF70CC9A9A454A);
		}

		::System::Int32 get_currentIndexCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_VERTEXHELPER_GET_CURRENTINDEXCOUNT_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_VERTEXHELPER_CLEAR_OFFSET))(this);
		}

		::System::Void InitializeListIfRequired()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_VERTEXHELPER_INITIALIZELISTIFREQUIRED_OFFSET))(this);
		}

		::System::Int32 get_currentVertCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_VERTEXHELPER_GET_CURRENTVERTCOUNT_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_VERTEXHELPER_DISPOSE_OFFSET))(this);
		}

		::System::Void AddUIVertexStream(::System::Collections::Generic::List_1<::UnityEngine::UIVertex>* F3CA59C82ECDBCF1, ::System::Collections::Generic::List_1<::System::Int32>* A43396FD6302A16B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::UIVertex>*, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_VERTEXHELPER_ADDUIVERTEXSTREAM_OFFSET))(this, F3CA59C82ECDBCF1, A43396FD6302A16B);
		}

		::System::Void AddUIVertexTriangleStream(::System::Collections::Generic::List_1<::UnityEngine::UIVertex>* F3CA59C82ECDBCF1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::UIVertex>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_VERTEXHELPER_ADDUIVERTEXTRIANGLESTREAM_OFFSET))(this, F3CA59C82ECDBCF1);
		}

		::System::Void AddVert_2(::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Color32 E82EDB15B6C516A7, ::UnityEngine::Vector4 B3BF70CC9A9A454A, ::UnityEngine::Vector4 F00883776EBFA9F6, ::UnityEngine::Vector3 F759DBE7323C3CDF, ::UnityEngine::Vector4 FAB81EFAC1901F98)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Color32, ::UnityEngine::Vector4, ::UnityEngine::Vector4, ::UnityEngine::Vector3, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_VERTEXHELPER_ADDVERT_2_OFFSET))(this, E9B0D312D0999C8E, E82EDB15B6C516A7, B3BF70CC9A9A454A, F00883776EBFA9F6, F759DBE7323C3CDF, FAB81EFAC1901F98);
		}

		::System::Void AddVert_3(::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Color32 E82EDB15B6C516A7, ::UnityEngine::Vector4 B3BF70CC9A9A454A, ::UnityEngine::Vector4 F00883776EBFA9F6, ::UnityEngine::Vector4 E6B214E1C981AF1B, ::UnityEngine::Vector4 F1DEEBE4C85D7CA3, ::UnityEngine::Vector3 F759DBE7323C3CDF, ::UnityEngine::Vector4 FAB81EFAC1901F98)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Color32, ::UnityEngine::Vector4, ::UnityEngine::Vector4, ::UnityEngine::Vector4, ::UnityEngine::Vector4, ::UnityEngine::Vector3, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_VERTEXHELPER_ADDVERT_3_OFFSET))(this, E9B0D312D0999C8E, E82EDB15B6C516A7, B3BF70CC9A9A454A, F00883776EBFA9F6, E6B214E1C981AF1B, F1DEEBE4C85D7CA3, F759DBE7323C3CDF, FAB81EFAC1901F98);
		}

		::System::Void AddTriangle(::System::Int32 E3D83040D7CE84F5, ::System::Int32 ABAAA0E8A07D78EA, ::System::Int32 E7C8C3D4C21370B1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_VERTEXHELPER_ADDTRIANGLE_OFFSET))(this, E3D83040D7CE84F5, ABAAA0E8A07D78EA, E7C8C3D4C21370B1);
		}
	};
}
