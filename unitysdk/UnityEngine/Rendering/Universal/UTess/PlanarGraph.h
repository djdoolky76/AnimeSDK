#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/Allocator.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/Unity/Mathematics/double2.h"
#include "unitysdk/Unity/Mathematics/float2.h"
#include "unitysdk/Unity/Mathematics/int2.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_PLANARGRAPH_CALCULATEEDGEINTERSECTIONS_OFFSET UNITYSDK_OFFSET(0x14DC6160)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_PLANARGRAPH_CALCULATETJUNCTIONS_OFFSET UNITYSDK_OFFSET(0x14DC5790)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_PLANARGRAPH_CHECKCOLLINEAR_OFFSET UNITYSDK_OFFSET(0x14DC4AF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_PLANARGRAPH_CUTEDGES_OFFSET UNITYSDK_OFFSET(0x14DC6590)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_PLANARGRAPH_LINELINEINTERSECTION_1_OFFSET UNITYSDK_OFFSET(0x14DC5960)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_PLANARGRAPH_LINELINEINTERSECTION_OFFSET UNITYSDK_OFFSET(0x14DC55A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_PLANARGRAPH_REMOVEDUPLICATEEDGES_OFFSET UNITYSDK_OFFSET(0x14DC4C60)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_PLANARGRAPH_REMOVEDUPLICATEPOINTS_OFFSET UNITYSDK_OFFSET(0x14DC4E40)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_PLANARGRAPH_VALIDATE_OFFSET UNITYSDK_OFFSET(0x14DC6890)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_PLANARGRAPH__CCTOR_OFFSET UNITYSDK_OFFSET(0x14DC6870)

namespace UnityEngine::Rendering::Universal::UTess
{
	inline static constexpr unsigned int PlanarGraph_TypeDefinitionIndex = 47696;

	struct alignas(4) PlanarGraph
	{
		static ::System::Double* StaticGet_kEpsilon()
		{
			return (::System::Double*)Il2CppClass::FromTypeDefinitionIndex(PlanarGraph_TypeDefinitionIndex)->GetStaticField(0xB6A8, 1);
		}
		static ::System::Int32* StaticGet_kMaxIntersectionTolerance()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PlanarGraph_TypeDefinitionIndex)->GetStaticField(0xB6B0, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_PLANARGRAPH__CCTOR_OFFSET))();
		}

		static ::System::Boolean CheckCollinear(::Unity::Mathematics::double2 E6A5AC69233DBB45, ::Unity::Mathematics::double2 E542D3CF36DFCF59, ::Unity::Mathematics::double2 AA4E8FEF9286E4B7, ::Unity::Mathematics::double2 F3BF185D2F933A04)
		{
			return ((::System::Boolean(*)(::Unity::Mathematics::double2, ::Unity::Mathematics::double2, ::Unity::Mathematics::double2, ::Unity::Mathematics::double2))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_PLANARGRAPH_CHECKCOLLINEAR_OFFSET))(E6A5AC69233DBB45, E542D3CF36DFCF59, AA4E8FEF9286E4B7, F3BF185D2F933A04);
		}

		static ::System::Void RemoveDuplicateEdges(::Unity::Collections::NativeArray_1<::Unity::Mathematics::int2>& F290FC8003364753, ::System::Int32& B195FD47AF93BA14, ::Unity::Collections::NativeArray_1<::System::Int32> FAE25723834609CA, ::System::Int32 E4089B23B78345DF)
		{
			return ((::System::Void(*)(::Unity::Collections::NativeArray_1<::Unity::Mathematics::int2>&, ::System::Int32&, ::Unity::Collections::NativeArray_1<::System::Int32>, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_PLANARGRAPH_REMOVEDUPLICATEEDGES_OFFSET))(F290FC8003364753, B195FD47AF93BA14, FAE25723834609CA, E4089B23B78345DF);
		}

		static ::System::Void RemoveDuplicatePoints(::Unity::Collections::NativeArray_1<::Unity::Mathematics::double2>& A73673CEA1F7D31D, ::System::Int32& B528BD79F162AD56, ::Unity::Collections::NativeArray_1<::System::Int32>& FAE25723834609CA, ::System::Int32& E4089B23B78345DF, ::Unity::Collections::Allocator FD85DF51F22AC2D2)
		{
			return ((::System::Void(*)(::Unity::Collections::NativeArray_1<::Unity::Mathematics::double2>&, ::System::Int32&, ::Unity::Collections::NativeArray_1<::System::Int32>&, ::System::Int32&, ::Unity::Collections::Allocator))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_PLANARGRAPH_REMOVEDUPLICATEPOINTS_OFFSET))(A73673CEA1F7D31D, B528BD79F162AD56, FAE25723834609CA, E4089B23B78345DF, FD85DF51F22AC2D2);
		}

		static ::System::Boolean LineLineIntersection(::Unity::Mathematics::double2 F21A17B177942AF7, ::Unity::Mathematics::double2 E61E9154D7DC1815, ::Unity::Mathematics::double2 F0E177F4603B454D, ::Unity::Mathematics::double2 EB1F30490358609D, ::Unity::Mathematics::double2& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::Unity::Mathematics::double2, ::Unity::Mathematics::double2, ::Unity::Mathematics::double2, ::Unity::Mathematics::double2, ::Unity::Mathematics::double2&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_PLANARGRAPH_LINELINEINTERSECTION_OFFSET))(F21A17B177942AF7, E61E9154D7DC1815, F0E177F4603B454D, EB1F30490358609D, EA4F97DD668BF1E6);
		}

		static ::System::Boolean CalculateTJunctions(::Unity::Collections::NativeArray_1<::Unity::Mathematics::int2> F290FC8003364753, ::System::Int32 B195FD47AF93BA14, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::double2> A73673CEA1F7D31D, ::System::Int32 B528BD79F162AD56, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::int2> E85F03E480533AF4, ::System::Int32& A7FD2D8FA2DBE43F)
		{
			return ((::System::Boolean(*)(::Unity::Collections::NativeArray_1<::Unity::Mathematics::int2>, ::System::Int32, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::double2>, ::System::Int32, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::int2>, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_PLANARGRAPH_CALCULATETJUNCTIONS_OFFSET))(F290FC8003364753, B195FD47AF93BA14, A73673CEA1F7D31D, B528BD79F162AD56, E85F03E480533AF4, A7FD2D8FA2DBE43F);
		}

		static ::System::Boolean CalculateEdgeIntersections(::Unity::Collections::NativeArray_1<::Unity::Mathematics::int2> F290FC8003364753, ::System::Int32 B195FD47AF93BA14, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::double2> A73673CEA1F7D31D, ::System::Int32 B528BD79F162AD56, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::int2>& E85F03E480533AF4, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::double2>& FF6FB0C8A5F21D2E, ::System::Int32& A7FD2D8FA2DBE43F)
		{
			return ((::System::Boolean(*)(::Unity::Collections::NativeArray_1<::Unity::Mathematics::int2>, ::System::Int32, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::double2>, ::System::Int32, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::int2>&, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::double2>&, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_PLANARGRAPH_CALCULATEEDGEINTERSECTIONS_OFFSET))(F290FC8003364753, B195FD47AF93BA14, A73673CEA1F7D31D, B528BD79F162AD56, E85F03E480533AF4, FF6FB0C8A5F21D2E, A7FD2D8FA2DBE43F);
		}

		static ::System::Boolean CutEdges(::Unity::Collections::NativeArray_1<::Unity::Mathematics::double2>& A73673CEA1F7D31D, ::System::Int32& B528BD79F162AD56, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::int2>& F290FC8003364753, ::System::Int32& B195FD47AF93BA14, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::int2>& EF4E8BD3FF7B0139, ::System::Int32& A4010D538CE9CAD3, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::int2> B8A6EA15E80A1982, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::double2> FF6FB0C8A5F21D2E, ::System::Int32 EEDDC6704B1E511C)
		{
			return ((::System::Boolean(*)(::Unity::Collections::NativeArray_1<::Unity::Mathematics::double2>&, ::System::Int32&, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::int2>&, ::System::Int32&, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::int2>&, ::System::Int32&, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::int2>, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::double2>, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_PLANARGRAPH_CUTEDGES_OFFSET))(A73673CEA1F7D31D, B528BD79F162AD56, F290FC8003364753, B195FD47AF93BA14, EF4E8BD3FF7B0139, A4010D538CE9CAD3, B8A6EA15E80A1982, FF6FB0C8A5F21D2E, EEDDC6704B1E511C);
		}

		static ::System::Boolean LineLineIntersection_1(::Unity::Mathematics::double2 E6A5AC69233DBB45, ::Unity::Mathematics::double2 E542D3CF36DFCF59, ::Unity::Mathematics::double2 AA4E8FEF9286E4B7, ::Unity::Mathematics::double2 F3BF185D2F933A04)
		{
			return ((::System::Boolean(*)(::Unity::Mathematics::double2, ::Unity::Mathematics::double2, ::Unity::Mathematics::double2, ::Unity::Mathematics::double2))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_PLANARGRAPH_LINELINEINTERSECTION_1_OFFSET))(E6A5AC69233DBB45, E542D3CF36DFCF59, AA4E8FEF9286E4B7, F3BF185D2F933A04);
		}

		static ::System::Boolean Validate(::Unity::Collections::Allocator FD85DF51F22AC2D2, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2> BE348FC9DC32B2BB, ::System::Int32 B528BD79F162AD56, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::int2> B0CB5908D2354CB6, ::System::Int32 B195FD47AF93BA14, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2>& FCA68FF46D9DFB29, ::System::Int32& E152A7B4BF305847, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::int2>& F1A5576DB690207D, ::System::Int32& B307B074E87F55E9)
		{
			return ((::System::Boolean(*)(::Unity::Collections::Allocator, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2>, ::System::Int32, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::int2>, ::System::Int32, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2>&, ::System::Int32&, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::int2>&, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_PLANARGRAPH_VALIDATE_OFFSET))(FD85DF51F22AC2D2, BE348FC9DC32B2BB, B528BD79F162AD56, B0CB5908D2354CB6, B195FD47AF93BA14, FCA68FF46D9DFB29, E152A7B4BF305847, F1A5576DB690207D, B307B074E87F55E9);
		}
	};
}
