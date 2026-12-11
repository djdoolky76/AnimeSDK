#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/Allocator.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/Unity/Mathematics/int2.h"
#include "unitysdk/Unity/Mathematics/int3.h"
#include "unitysdk/UnityEngine/Rendering/Universal/UTess/UStar.h"
#include "unitysdk/Unity/Mathematics/float2.h"
#include "unitysdk/UnityEngine/Rendering/Universal/UTess/UEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/UTess/UHull.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSELLATOR_ADDPOINT_OFFSET UNITYSDK_OFFSET(0x14E97EF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSELLATOR_ADDTRIANGLE_OFFSET UNITYSDK_OFFSET(0x14E96630)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSELLATOR_APPLYDELAUNAY_OFFSET UNITYSDK_OFFSET(0x14E970C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSELLATOR_CLEANUP_OFFSET UNITYSDK_OFFSET(0x14E97B50)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSELLATOR_CONSTRAIN_OFFSET UNITYSDK_OFFSET(0x14E98860)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSELLATOR_EDGEFLIP_OFFSET UNITYSDK_OFFSET(0x14E992F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSELLATOR_ERASEHULL_OFFSET UNITYSDK_OFFSET(0x14E99CA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSELLATOR_FINDCONSTRAINT_OFFSET UNITYSDK_OFFSET(0x14E96360)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSELLATOR_FINDNEIGHBOR_OFFSET UNITYSDK_OFFSET(0x14E986F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSELLATOR_FINDSPLIT_OFFSET UNITYSDK_OFFSET(0x14E9AA30)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSELLATOR_FLIP_OFFSET UNITYSDK_OFFSET(0x14E95EA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSELLATOR_GETCELLS_OFFSET UNITYSDK_OFFSET(0x14E991E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSELLATOR_INSERTHULL_OFFSET UNITYSDK_OFFSET(0x14E987E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSELLATOR_INSERTUNIQUEEDGE_OFFSET UNITYSDK_OFFSET(0x14E9A920)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSELLATOR_MERGEHULLS_OFFSET UNITYSDK_OFFSET(0x14E9A6B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSELLATOR_OPPOSITEOF_OFFSET UNITYSDK_OFFSET(0x14E96300)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSELLATOR_PREPAREDELAUNAY_OFFSET UNITYSDK_OFFSET(0x14E9A170)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSELLATOR_REMOVEEXTERIOR_OFFSET UNITYSDK_OFFSET(0x14E97A20)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSELLATOR_REMOVEINTERIOR_OFFSET UNITYSDK_OFFSET(0x14E9A050)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSELLATOR_REMOVEPAIR_OFFSET UNITYSDK_OFFSET(0x14E9A980)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSELLATOR_REMOVETRIANGLE_OFFSET UNITYSDK_OFFSET(0x14E99A90)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSELLATOR_SETALLOCATOR_OFFSET UNITYSDK_OFFSET(0x14E986E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSELLATOR_SPLITHULLS_OFFSET UNITYSDK_OFFSET(0x14E99D00)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSELLATOR_TESSELLATE_OFFSET UNITYSDK_OFFSET(0x14E967E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSELLATOR_TRIANGULATE_OFFSET UNITYSDK_OFFSET(0x14E96B10)

namespace UnityEngine::Rendering::Universal::UTess
{
	inline static constexpr unsigned int Tessellator_TypeDefinitionIndex = 48208;

	struct alignas(8) Tessellator
	{
		::Unity::Collections::NativeArray_1<::Unity::Mathematics::int2> m_Edges; // 0x10
		::System::Byte _padding0[0x8];
		::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::Universal::UTess::UStar> m_Stars; // 0x20
		::System::Byte _padding1[0x8];
		::Unity::Collections::NativeArray_1<::Unity::Mathematics::int3> m_Cells; // 0x30
		::System::Byte _padding2[0x8];
		::System::Int32 m_CellCount; // 0x40
		::System::Byte _padding3[0x4];
		::Unity::Collections::NativeArray_1<::System::Int32> m_ILArray; // 0x48
		::System::Byte _padding4[0x8];
		::Unity::Collections::NativeArray_1<::System::Int32> m_IUArray; // 0x58
		::System::Byte _padding5[0x8];
		::Unity::Collections::NativeArray_1<::System::Int32> m_SPArray; // 0x68
		::System::Byte _padding6[0x8];
		::System::Int32 m_NumEdges; // 0x78
		::System::Int32 m_NumHulls; // 0x7C
		::System::Int32 m_NumPoints; // 0x80
		::System::Int32 m_StarCount; // 0x84
		::Unity::Collections::NativeArray_1<::System::Int32> m_Flags; // 0x88
		::System::Byte _padding7[0x8];
		::Unity::Collections::NativeArray_1<::System::Int32> m_Neighbors; // 0x98
		::System::Byte _padding8[0x8];
		::Unity::Collections::NativeArray_1<::System::Int32> m_Constraints; // 0xA8
		::System::Byte _padding9[0x8];
		::Unity::Collections::Allocator m_Allocator; // 0xB8

		::System::Boolean Flip(::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2> A73673CEA1F7D31D, ::Unity::Collections::NativeArray_1<::System::Int32>& B8940521042FFDE7, ::System::Int32& AA94F7F39D0314CD, ::System::Int32 BF834F5665C88EA2, ::System::Int32 E127E220E7FA5ED0, ::System::Int32 EFF1A49B2A0B062F)
		{
			return ((::System::Boolean(*)(::PVOID, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2>, ::Unity::Collections::NativeArray_1<::System::Int32>&, ::System::Int32&, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSELLATOR_FLIP_OFFSET))(this, A73673CEA1F7D31D, B8940521042FFDE7, AA94F7F39D0314CD, BF834F5665C88EA2, E127E220E7FA5ED0, EFF1A49B2A0B062F);
		}

		::System::Void AddTriangle(::System::Int32 A9C7618D29BF4DC0, ::System::Int32 E529A3C82D2B0608, ::System::Int32 FCA4B99E91E47FFB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSELLATOR_ADDTRIANGLE_OFFSET))(this, A9C7618D29BF4DC0, E529A3C82D2B0608, FCA4B99E91E47FFB);
		}

		static ::System::Boolean Tessellate(::Unity::Collections::Allocator FD85DF51F22AC2D2, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2> F68EB7F8BF367F9D, ::System::Int32 BC083405804A1BF8, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::int2> A17C5DC7287BC347, ::System::Int32 FDE317ADE391FD18, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2>& E4A4174F038A8416, ::System::Int32& EEEFEBFF36098250, ::Unity::Collections::NativeArray_1<::System::Int32>& F31159D602C16216, ::System::Int32& BBC74B5BEEC3F16D)
		{
			return ((::System::Boolean(*)(::Unity::Collections::Allocator, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2>, ::System::Int32, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::int2>, ::System::Int32, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2>&, ::System::Int32&, ::Unity::Collections::NativeArray_1<::System::Int32>&, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSELLATOR_TESSELLATE_OFFSET))(FD85DF51F22AC2D2, F68EB7F8BF367F9D, BC083405804A1BF8, A17C5DC7287BC347, FDE317ADE391FD18, E4A4174F038A8416, EEEFEBFF36098250, F31159D602C16216, BBC74B5BEEC3F16D);
		}

		::System::Boolean AddPoint(::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::Universal::UTess::UHull> FF249478028EE456, ::System::Int32 B1D25C66BB3F1B82, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2> A73673CEA1F7D31D, ::Unity::Mathematics::float2 A1602CC9D020D358, ::System::Int32 B3851F917B499A71)
		{
			return ((::System::Boolean(*)(::PVOID, ::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::Universal::UTess::UHull>, ::System::Int32, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2>, ::Unity::Mathematics::float2, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSELLATOR_ADDPOINT_OFFSET))(this, FF249478028EE456, B1D25C66BB3F1B82, A73673CEA1F7D31D, A1602CC9D020D358, B3851F917B499A71);
		}

		::System::Void SetAllocator(::Unity::Collections::Allocator FD85DF51F22AC2D2)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Collections::Allocator))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSELLATOR_SETALLOCATOR_OFFSET))(this, FD85DF51F22AC2D2);
		}

		::System::Int32 FindNeighbor(::Unity::Collections::NativeArray_1<::Unity::Mathematics::int3> E8B66F5C1BEB1AAD, ::System::Int32 A8641AFB2F850245, ::System::Int32 BF834F5665C88EA2, ::System::Int32 E127E220E7FA5ED0, ::System::Int32 A9CF98C4ADA39894)
		{
			return ((::System::Int32(*)(::PVOID, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::int3>, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSELLATOR_FINDNEIGHBOR_OFFSET))(this, E8B66F5C1BEB1AAD, A8641AFB2F850245, BF834F5665C88EA2, E127E220E7FA5ED0, A9CF98C4ADA39894);
		}

		static ::System::Void InsertHull(::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::Universal::UTess::UHull> E7EC73FC43D6E702, ::System::Int32 A39E56C47E55892A, ::System::Int32& B8EDF386E9799B40, ::UnityEngine::Rendering::Universal::UTess::UHull ED143F251E04CD10)
		{
			return ((::System::Void(*)(::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::Universal::UTess::UHull>, ::System::Int32, ::System::Int32&, ::UnityEngine::Rendering::Universal::UTess::UHull))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSELLATOR_INSERTHULL_OFFSET))(E7EC73FC43D6E702, A39E56C47E55892A, B8EDF386E9799B40, ED143F251E04CD10);
		}

		::Unity::Collections::NativeArray_1<::Unity::Mathematics::int3> Constrain(::System::Int32& A8641AFB2F850245)
		{
			return ((::Unity::Collections::NativeArray_1<::Unity::Mathematics::int3>(*)(::PVOID, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSELLATOR_CONSTRAIN_OFFSET))(this, A8641AFB2F850245);
		}

		::System::Int32 FindConstraint(::System::Int32 BF834F5665C88EA2, ::System::Int32 E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSELLATOR_FINDCONSTRAINT_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Void EdgeFlip(::System::Int32 A9C7618D29BF4DC0, ::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSELLATOR_EDGEFLIP_OFFSET))(this, A9C7618D29BF4DC0, E529A3C82D2B0608);
		}

		static ::System::Void EraseHull(::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::Universal::UTess::UHull> E7EC73FC43D6E702, ::System::Int32 A39E56C47E55892A, ::System::Int32& B8EDF386E9799B40)
		{
			return ((::System::Void(*)(::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::Universal::UTess::UHull>, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSELLATOR_ERASEHULL_OFFSET))(E7EC73FC43D6E702, A39E56C47E55892A, B8EDF386E9799B40);
		}

		::System::Boolean SplitHulls(::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::Universal::UTess::UHull> FF249478028EE456, ::System::Int32& B1D25C66BB3F1B82, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2> A73673CEA1F7D31D, ::UnityEngine::Rendering::Universal::UTess::UEvent E69733F733EB6B08)
		{
			return ((::System::Boolean(*)(::PVOID, ::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::Universal::UTess::UHull>, ::System::Int32&, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2>, ::UnityEngine::Rendering::Universal::UTess::UEvent))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSELLATOR_SPLITHULLS_OFFSET))(this, FF249478028EE456, B1D25C66BB3F1B82, A73673CEA1F7D31D, E69733F733EB6B08);
		}

		::Unity::Collections::NativeArray_1<::Unity::Mathematics::int3> RemoveInterior(::System::Int32 E24BD58C5A39D6BE)
		{
			return ((::Unity::Collections::NativeArray_1<::Unity::Mathematics::int3>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSELLATOR_REMOVEINTERIOR_OFFSET))(this, E24BD58C5A39D6BE);
		}

		::System::Boolean ApplyDelaunay(::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2> A73673CEA1F7D31D, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::int2> F290FC8003364753)
		{
			return ((::System::Boolean(*)(::PVOID, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2>, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::int2>))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSELLATOR_APPLYDELAUNAY_OFFSET))(this, A73673CEA1F7D31D, F290FC8003364753);
		}

		::System::Void Cleanup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSELLATOR_CLEANUP_OFFSET))(this);
		}

		::System::Boolean MergeHulls(::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::Universal::UTess::UHull> FF249478028EE456, ::System::Int32& B1D25C66BB3F1B82, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2> A73673CEA1F7D31D, ::UnityEngine::Rendering::Universal::UTess::UEvent E69733F733EB6B08)
		{
			return ((::System::Boolean(*)(::PVOID, ::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::Universal::UTess::UHull>, ::System::Int32&, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2>, ::UnityEngine::Rendering::Universal::UTess::UEvent))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSELLATOR_MERGEHULLS_OFFSET))(this, FF249478028EE456, B1D25C66BB3F1B82, A73673CEA1F7D31D, E69733F733EB6B08);
		}

		::System::Void PrepareDelaunay(::Unity::Collections::NativeArray_1<::Unity::Mathematics::int2> F290FC8003364753, ::System::Int32 B195FD47AF93BA14)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::int2>, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSELLATOR_PREPAREDELAUNAY_OFFSET))(this, F290FC8003364753, B195FD47AF93BA14);
		}

		::System::Void RemoveTriangle(::System::Int32 A9C7618D29BF4DC0, ::System::Int32 E529A3C82D2B0608, ::System::Int32 FCA4B99E91E47FFB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSELLATOR_REMOVETRIANGLE_OFFSET))(this, A9C7618D29BF4DC0, E529A3C82D2B0608, FCA4B99E91E47FFB);
		}

		::Unity::Collections::NativeArray_1<::Unity::Mathematics::int3> RemoveExterior(::System::Int32& E24BD58C5A39D6BE)
		{
			return ((::Unity::Collections::NativeArray_1<::Unity::Mathematics::int3>(*)(::PVOID, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSELLATOR_REMOVEEXTERIOR_OFFSET))(this, E24BD58C5A39D6BE);
		}

		::Unity::Collections::NativeArray_1<::Unity::Mathematics::int3> GetCells(::System::Int32& A8641AFB2F850245)
		{
			return ((::Unity::Collections::NativeArray_1<::Unity::Mathematics::int3>(*)(::PVOID, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSELLATOR_GETCELLS_OFFSET))(this, A8641AFB2F850245);
		}

		::System::Boolean Triangulate(::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2> A73673CEA1F7D31D, ::System::Int32 B528BD79F162AD56, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::int2> F290FC8003364753, ::System::Int32 B195FD47AF93BA14)
		{
			return ((::System::Boolean(*)(::PVOID, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2>, ::System::Int32, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::int2>, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSELLATOR_TRIANGULATE_OFFSET))(this, A73673CEA1F7D31D, B528BD79F162AD56, F290FC8003364753, B195FD47AF93BA14);
		}

		::System::Void RemovePair(::System::Int32 AE218F7B6DB3A24C, ::System::Int32 E529A3C82D2B0608, ::System::Int32 FCA4B99E91E47FFB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSELLATOR_REMOVEPAIR_OFFSET))(this, AE218F7B6DB3A24C, E529A3C82D2B0608, FCA4B99E91E47FFB);
		}

		::System::Int32 OppositeOf(::System::Int32 BF834F5665C88EA2, ::System::Int32 E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSELLATOR_OPPOSITEOF_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		static ::System::Void InsertUniqueEdge(::Unity::Collections::NativeArray_1<::Unity::Mathematics::int2> F290FC8003364753, ::Unity::Mathematics::int2 E0AE31CDB5AC59D6, ::System::Int32& B195FD47AF93BA14)
		{
			return ((::System::Void(*)(::Unity::Collections::NativeArray_1<::Unity::Mathematics::int2>, ::Unity::Mathematics::int2, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSELLATOR_INSERTUNIQUEEDGE_OFFSET))(F290FC8003364753, E0AE31CDB5AC59D6, B195FD47AF93BA14);
		}

		static ::System::Single FindSplit(::UnityEngine::Rendering::Universal::UTess::UHull F9B125FB5B32667C, ::UnityEngine::Rendering::Universal::UTess::UEvent EE0EE523E2793803)
		{
			return ((::System::Single(*)(::UnityEngine::Rendering::Universal::UTess::UHull, ::UnityEngine::Rendering::Universal::UTess::UEvent))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSELLATOR_FINDSPLIT_OFFSET))(F9B125FB5B32667C, EE0EE523E2793803);
		}
	};
}
