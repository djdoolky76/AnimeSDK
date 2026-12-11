#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Light2D_LightType.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnityEngine/Rendering/Universal/IntPoint.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Sprite; }
namespace UnityEngine::Rendering::Universal { class Light2D; }

#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTUTILITY_CHECKFORCHANGE_1_OFFSET UNITYSDK_OFFSET(0x14E3ED30)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTUTILITY_CHECKFORCHANGE_2_OFFSET UNITYSDK_OFFSET(0x14E40E80)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTUTILITY_CHECKFORCHANGE_3_OFFSET UNITYSDK_OFFSET(0x14E40F90)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTUTILITY_CHECKFORCHANGE_OFFSET UNITYSDK_OFFSET(0x14E3D420)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTUTILITY_DEGENERATEPIVOTS_OFFSET UNITYSDK_OFFSET(0x14E3E8E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTUTILITY_FIXPIVOTS_OFFSET UNITYSDK_OFFSET(0x14E3E560)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTUTILITY_GENERATEPARAMETRICMESH_OFFSET UNITYSDK_OFFSET(0x14E3ED40)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTUTILITY_GENERATESHAPEMESH_OFFSET UNITYSDK_OFFSET(0x14E3F800)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTUTILITY_GENERATESPRITEMESH_OFFSET UNITYSDK_OFFSET(0x14E40940)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTUTILITY_GETOUTLINEPATH_OFFSET UNITYSDK_OFFSET(0x14E3D430)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTUTILITY_GETSHAPEPATHHASH_OFFSET UNITYSDK_OFFSET(0x14E40EA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTUTILITY_SORTPIVOTS_OFFSET UNITYSDK_OFFSET(0x14E3F580)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTUTILITY_TESTPIVOT_OFFSET UNITYSDK_OFFSET(0x14E3F750)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTUTILITY_TRANSFERTOMESH_OFFSET UNITYSDK_OFFSET(0x14E406F0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int LightUtility_TypeDefinitionIndex = 47952;

	class LightUtility : public ::System::Object
	{
	public:
		static ::System::Boolean CheckForChange(::System::Int32 BF834F5665C88EA2, ::System::Int32& E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTUTILITY_CHECKFORCHANGE_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		static ::System::Collections::Generic::List_1<::UnityEngine::Vector2>* GetOutlinePath(::Il2CppArray<::UnityEngine::Vector3>* E40337435B906EBC, ::System::Single FB6C0E5DA5FC9E0C)
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::Vector2>*(*)(::Il2CppArray<::UnityEngine::Vector3>*, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTUTILITY_GETOUTLINEPATH_OFFSET))(E40337435B906EBC, FB6C0E5DA5FC9E0C);
		}

		static ::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>* DegeneratePivots(::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>* F3750C4E81B54C2E, ::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>* BDD636F83C977F9E, ::System::Int32& A6C14D0F124CD95D)
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*(*)(::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*, ::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTUTILITY_DEGENERATEPIVOTS_OFFSET))(F3750C4E81B54C2E, BDD636F83C977F9E, A6C14D0F124CD95D);
		}

		static ::System::Boolean CheckForChange_1(::System::Boolean BF834F5665C88EA2, ::System::Boolean& E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::System::Boolean, ::System::Boolean&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTUTILITY_CHECKFORCHANGE_1_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		static ::UnityEngine::Bounds GenerateParametricMesh(::UnityEngine::Rendering::Universal::Light2D* F81CF1912C7BCBF9, ::System::Single AD4685B9D31C01D3, ::System::Single FC39DE4358AA6C63, ::System::Single F94EBBF50F4E7D67, ::System::Int32 F2908AAEDF122155)
		{
			return ((::UnityEngine::Bounds(*)(::UnityEngine::Rendering::Universal::Light2D*, ::System::Single, ::System::Single, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTUTILITY_GENERATEPARAMETRICMESH_OFFSET))(F81CF1912C7BCBF9, AD4685B9D31C01D3, FC39DE4358AA6C63, F94EBBF50F4E7D67, F2908AAEDF122155);
		}

		static ::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>* FixPivots(::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>* B6855E5755CBA9DC, ::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>* BDD636F83C977F9E, ::System::Int32& A6C14D0F124CD95D)
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*(*)(::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*, ::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTUTILITY_FIXPIVOTS_OFFSET))(B6855E5755CBA9DC, BDD636F83C977F9E, A6C14D0F124CD95D);
		}

		static ::UnityEngine::Bounds GenerateShapeMesh(::UnityEngine::Rendering::Universal::Light2D* F81CF1912C7BCBF9, ::Il2CppArray<::UnityEngine::Vector3>* E40337435B906EBC, ::System::Single FC39DE4358AA6C63)
		{
			return ((::UnityEngine::Bounds(*)(::UnityEngine::Rendering::Universal::Light2D*, ::Il2CppArray<::UnityEngine::Vector3>*, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTUTILITY_GENERATESHAPEMESH_OFFSET))(F81CF1912C7BCBF9, E40337435B906EBC, FC39DE4358AA6C63);
		}

		static ::UnityEngine::Bounds GenerateSpriteMesh(::UnityEngine::Rendering::Universal::Light2D* F81CF1912C7BCBF9, ::UnityEngine::Sprite* E6FC202C970E78C9)
		{
			return ((::UnityEngine::Bounds(*)(::UnityEngine::Rendering::Universal::Light2D*, ::UnityEngine::Sprite*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTUTILITY_GENERATESPRITEMESH_OFFSET))(F81CF1912C7BCBF9, E6FC202C970E78C9);
		}

		static ::System::Boolean CheckForChange_2(::System::Single BF834F5665C88EA2, ::System::Single& E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::System::Single, ::System::Single&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTUTILITY_CHECKFORCHANGE_2_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		static ::System::Void TransferToMesh(::Unity::Collections::NativeArray_1<::System::Object*> F283C7E903021598, ::System::Int32 EEEFEBFF36098250, ::Unity::Collections::NativeArray_1<::System::UInt16> A43396FD6302A16B, ::System::Int32 BBC74B5BEEC3F16D, ::UnityEngine::Rendering::Universal::Light2D* F81CF1912C7BCBF9)
		{
			return ((::System::Void(*)(::Unity::Collections::NativeArray_1<::System::Object*>, ::System::Int32, ::Unity::Collections::NativeArray_1<::System::UInt16>, ::System::Int32, ::UnityEngine::Rendering::Universal::Light2D*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTUTILITY_TRANSFERTOMESH_OFFSET))(F283C7E903021598, EEEFEBFF36098250, A43396FD6302A16B, BBC74B5BEEC3F16D, F81CF1912C7BCBF9);
		}

		static ::System::Int32 GetShapePathHash(::Il2CppArray<::UnityEngine::Vector3>* F3750C4E81B54C2E)
		{
			return ((::System::Int32(*)(::Il2CppArray<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTUTILITY_GETSHAPEPATHHASH_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>* SortPivots(::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>* B6855E5755CBA9DC, ::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>* BDD636F83C977F9E)
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*(*)(::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*, ::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTUTILITY_SORTPIVOTS_OFFSET))(B6855E5755CBA9DC, BDD636F83C977F9E);
		}

		static ::System::Boolean CheckForChange_3(::UnityEngine::Rendering::Universal::Light2D_LightType BF834F5665C88EA2, ::UnityEngine::Rendering::Universal::Light2D_LightType& E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::Universal::Light2D_LightType, ::UnityEngine::Rendering::Universal::Light2D_LightType&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTUTILITY_CHECKFORCHANGE_3_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		static ::System::Boolean TestPivot(::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>* F3750C4E81B54C2E, ::System::Int32 B9AF5EC65EA3DE9E, ::System::Int64 FBAC4A0C848BF247)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*, ::System::Int32, ::System::Int64))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTUTILITY_TESTPIVOT_OFFSET))(F3750C4E81B54C2E, B9AF5EC65EA3DE9E, FBAC4A0C848BF247);
		}
	};
}
