#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/Allocator.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/Unity/Mathematics/float2.h"
#include "unitysdk/Unity/Mathematics/int2.h"
#include "unitysdk/Unity/Mathematics/int4.h"
#include "unitysdk/UnityEngine/Rendering/Universal/UTess/UTriangle.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_SMOOTHEN_CENTROIDBYPOINTS_OFFSET UNITYSDK_OFFSET(0x14DD1520)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_SMOOTHEN_CENTROIDBYPOLYGON_OFFSET UNITYSDK_OFFSET(0x14DD1460)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_SMOOTHEN_CONDITION_OFFSET UNITYSDK_OFFSET(0x14DD0450)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_SMOOTHEN_CONNECTTRIANGLES_OFFSET UNITYSDK_OFFSET(0x14DD1310)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_SMOOTHEN_GETAFFECTINGEDGES_OFFSET UNITYSDK_OFFSET(0x14DD12B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_SMOOTHEN_REFINEEDGES_OFFSET UNITYSDK_OFFSET(0x14DD10F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_SMOOTHEN__CCTOR_OFFSET UNITYSDK_OFFSET(0x14DD0430)

namespace UnityEngine::Rendering::Universal::UTess
{
	inline static constexpr unsigned int Smoothen_TypeDefinitionIndex = 47737;

	struct alignas(4) Smoothen
	{
		static ::System::Single* StaticGet_kMaxEdgeTolerance()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(Smoothen_TypeDefinitionIndex)->GetStaticField(0xB6B8, 1);
		}
		static ::System::Single* StaticGet_kMaxAreaTolerance()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(Smoothen_TypeDefinitionIndex)->GetStaticField(0xB6BC, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_SMOOTHEN__CCTOR_OFFSET))();
		}

		static ::System::Boolean Condition(::Unity::Collections::Allocator FD85DF51F22AC2D2, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2>& F68EB7F8BF367F9D, ::System::Int32 BC083405804A1BF8, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::int2> A17C5DC7287BC347, ::System::Int32 FDE317ADE391FD18, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2>& F283C7E903021598, ::System::Int32& EEEFEBFF36098250, ::Unity::Collections::NativeArray_1<::System::Int32>& A43396FD6302A16B, ::System::Int32& BBC74B5BEEC3F16D)
		{
			return ((::System::Boolean(*)(::Unity::Collections::Allocator, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2>&, ::System::Int32, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::int2>, ::System::Int32, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2>&, ::System::Int32&, ::Unity::Collections::NativeArray_1<::System::Int32>&, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_SMOOTHEN_CONDITION_OFFSET))(FD85DF51F22AC2D2, F68EB7F8BF367F9D, BC083405804A1BF8, A17C5DC7287BC347, FDE317ADE391FD18, F283C7E903021598, EEEFEBFF36098250, A43396FD6302A16B, BBC74B5BEEC3F16D);
		}

		static ::System::Void RefineEdges(::Unity::Collections::NativeArray_1<::Unity::Mathematics::int4>& B25599EA5AF8D875, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::int4>& E6FF6AB4F61F0723, ::System::Int32& EADE2DEDCE011EB1, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::int4>& EFC36C004E39F3E3)
		{
			return ((::System::Void(*)(::Unity::Collections::NativeArray_1<::Unity::Mathematics::int4>&, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::int4>&, ::System::Int32&, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::int4>&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_SMOOTHEN_REFINEEDGES_OFFSET))(B25599EA5AF8D875, E6FF6AB4F61F0723, EADE2DEDCE011EB1, EFC36C004E39F3E3);
		}

		static ::System::Void GetAffectingEdges(::System::Int32 F3F518CB37EE9D76, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::int4> F290FC8003364753, ::System::Int32 B195FD47AF93BA14, ::Unity::Collections::NativeArray_1<::System::Int32>& A289C6ED80AA841F, ::Unity::Collections::NativeArray_1<::System::Int32>& BFEB76C28D5E7758, ::System::Int32& A7FD2D8FA2DBE43F)
		{
			return ((::System::Void(*)(::System::Int32, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::int4>, ::System::Int32, ::Unity::Collections::NativeArray_1<::System::Int32>&, ::Unity::Collections::NativeArray_1<::System::Int32>&, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_SMOOTHEN_GETAFFECTINGEDGES_OFFSET))(F3F518CB37EE9D76, F290FC8003364753, B195FD47AF93BA14, A289C6ED80AA841F, BFEB76C28D5E7758, A7FD2D8FA2DBE43F);
		}

		static ::System::Void CentroidByPoints(::System::Int32 E16C50DCA839D548, ::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::Universal::UTess::UTriangle> EB7197E6451646B7, ::Unity::Collections::NativeArray_1<::System::Int32>& F0B5445A9A3C56B3, ::System::Int32& A063BA5B2B3DECB0, ::Unity::Mathematics::float2& A17A79BB84D0FD3B, ::Unity::Mathematics::float2& F9EF1CDB5AE4F0DF)
		{
			return ((::System::Void(*)(::System::Int32, ::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::Universal::UTess::UTriangle>, ::Unity::Collections::NativeArray_1<::System::Int32>&, ::System::Int32&, ::Unity::Mathematics::float2&, ::Unity::Mathematics::float2&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_SMOOTHEN_CENTROIDBYPOINTS_OFFSET))(E16C50DCA839D548, EB7197E6451646B7, F0B5445A9A3C56B3, A063BA5B2B3DECB0, A17A79BB84D0FD3B, F9EF1CDB5AE4F0DF);
		}

		static ::System::Void CentroidByPolygon(::Unity::Mathematics::int4 E0AE31CDB5AC59D6, ::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::Universal::UTess::UTriangle> EB7197E6451646B7, ::Unity::Mathematics::float2& AE939C7C969D8110, ::System::Single& AAB2F43FD23E6F60, ::System::Single& A304563C19C0F5A9)
		{
			return ((::System::Void(*)(::Unity::Mathematics::int4, ::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::Universal::UTess::UTriangle>, ::Unity::Mathematics::float2&, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_SMOOTHEN_CENTROIDBYPOLYGON_OFFSET))(E0AE31CDB5AC59D6, EB7197E6451646B7, AE939C7C969D8110, AAB2F43FD23E6F60, A304563C19C0F5A9);
		}

		static ::System::Boolean ConnectTriangles(::Unity::Collections::NativeArray_1<::Unity::Mathematics::int4>& F4E7BA6993BEF177, ::Unity::Collections::NativeArray_1<::System::Int32>& ED85BADB51F8136A, ::Unity::Collections::NativeArray_1<::System::Int32>& BFEB76C28D5E7758, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::int4> EFC36C004E39F3E3, ::System::Int32 AB2F207C962D8E0B)
		{
			return ((::System::Boolean(*)(::Unity::Collections::NativeArray_1<::Unity::Mathematics::int4>&, ::Unity::Collections::NativeArray_1<::System::Int32>&, ::Unity::Collections::NativeArray_1<::System::Int32>&, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::int4>, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_SMOOTHEN_CONNECTTRIANGLES_OFFSET))(F4E7BA6993BEF177, ED85BADB51F8136A, BFEB76C28D5E7758, EFC36C004E39F3E3, AB2F207C962D8E0B);
		}
	};
}
