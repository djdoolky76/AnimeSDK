#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/Unity/Mathematics/float2.h"
#include "unitysdk/Unity/Mathematics/float3.h"
#include "unitysdk/Unity/Mathematics/float4.h"
#include "unitysdk/Unity/Mathematics/float4x4.h"
#include "unitysdk/Unity/Mathematics/int2.h"
#include "unitysdk/Unity/Mathematics/int4.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Fixed2_1.h"
#include "unitysdk/UnityEngine/Rendering/Universal/InclusiveRange.h"
#include "unitysdk/UnityEngine/Rendering/VisibleLight.h"
#include "unitysdk/UnityEngine/Rendering/VisibleReflectionProbe.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/Rendering/Universal/TilingJob___c__DisplayClass19_0.h"
#include "unitysdk/UnityEngine/Rendering/Universal/TilingJob___c__DisplayClass20_0.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_TILINGJOB_EVALUATENEARCONIC_OFFSET UNITYSDK_OFFSET(0x14EBB0E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_TILINGJOB_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14EB6AB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_TILINGJOB_EXPANDORTHOGRAPHIC_OFFSET UNITYSDK_OFFSET(0x14EBAE40)
#define UNITYENGINE_RENDERING_UNIVERSAL_TILINGJOB_EXPANDRANGEORTHOGRAPHIC_OFFSET UNITYSDK_OFFSET(0x14EBAFF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_TILINGJOB_EXPANDY_OFFSET UNITYSDK_OFFSET(0x14EB5BB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_TILINGJOB_FINDNEARCONICTANGENTTHETA_OFFSET UNITYSDK_OFFSET(0x14EBAAD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_TILINGJOB_FINDNEARCONICYTHETA_OFFSET UNITYSDK_OFFSET(0x14EBA450)
#define UNITYENGINE_RENDERING_UNIVERSAL_TILINGJOB_GETCIRCLECLIPPOINTS_OFFSET UNITYSDK_OFFSET(0x14EB4D30)
#define UNITYENGINE_RENDERING_UNIVERSAL_TILINGJOB_GETCONESIDETANGENTPOINTS_OFFSET UNITYSDK_OFFSET(0x14EB6570)
#define UNITYENGINE_RENDERING_UNIVERSAL_TILINGJOB_GETPROJECTEDCIRCLEHORIZON_OFFSET UNITYSDK_OFFSET(0x14EBA1F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_TILINGJOB_GETSPHEREHORIZON_OFFSET UNITYSDK_OFFSET(0x14EBB2C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_TILINGJOB_GETSPHEREYPLANEHORIZON_OFFSET UNITYSDK_OFFSET(0x14EB5DD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_TILINGJOB_INTERSECTCIRCLEYPLANE_OFFSET UNITYSDK_OFFSET(0x14EBB640)
#define UNITYENGINE_RENDERING_UNIVERSAL_TILINGJOB_INTERSECTELLIPSELINE_OFFSET UNITYSDK_OFFSET(0x14EB61B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_TILINGJOB_SQUARE_OFFSET UNITYSDK_OFFSET(0x14EB4FD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_TILINGJOB_TILELIGHTORTHOGRAPHIC_OFFSET UNITYSDK_OFFSET(0x14EB6BD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_TILINGJOB_TILELIGHT_OFFSET UNITYSDK_OFFSET(0x14EB7A80)
#define UNITYENGINE_RENDERING_UNIVERSAL_TILINGJOB_TILEREFLECTIONPROBE_OFFSET UNITYSDK_OFFSET(0x14EB4FE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_TILINGJOB_VIEWTOTILESPACEORTHOGRAPHIC_OFFSET UNITYSDK_OFFSET(0x14EB5D60)
#define UNITYENGINE_RENDERING_UNIVERSAL_TILINGJOB_VIEWTOTILESPACE_OFFSET UNITYSDK_OFFSET(0x14EB5CE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_TILINGJOB__CCTOR_OFFSET UNITYSDK_OFFSET(0x14EB6310)
#define UNITYENGINE_RENDERING_UNIVERSAL_TILINGJOB__TILELIGHTORTHOGRAPHIC_G__SPHEREPOINTISVALID_20_0_OFFSET UNITYSDK_OFFSET(0x14EBAF70)
#define UNITYENGINE_RENDERING_UNIVERSAL_TILINGJOB__TILELIGHT_G__CONICPOINTISVALID_19_1_OFFSET UNITYSDK_OFFSET(0x14EBB550)
#define UNITYENGINE_RENDERING_UNIVERSAL_TILINGJOB__TILELIGHT_G__SPHEREPOINTISVALID_19_0_OFFSET UNITYSDK_OFFSET(0x14EBADB0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int TilingJob_TypeDefinitionIndex = 48255;

	struct alignas(8) TilingJob
	{
		static ::Il2CppArray<::Unity::Mathematics::int4>** StaticGet_k_CubeLineIndices()
		{
			return (::Il2CppArray<::Unity::Mathematics::int4>**)Il2CppClass::FromTypeDefinitionIndex(TilingJob_TypeDefinitionIndex)->GetStaticField(0x29D48, 2);
		}
		static ::Il2CppArray<::Unity::Mathematics::float3>** StaticGet_k_CubePoints()
		{
			return (::Il2CppArray<::Unity::Mathematics::float3>**)Il2CppClass::FromTypeDefinitionIndex(TilingJob_TypeDefinitionIndex)->GetStaticField(0x29D50, 2);
		}
		::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::VisibleLight> lights; // 0x10
		::System::Byte _padding0[0x8];
		::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::VisibleReflectionProbe> reflectionProbes; // 0x20
		::System::Byte _padding1[0x8];
		::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::Universal::InclusiveRange> tileRanges; // 0x30
		::System::Byte _padding2[0x8];
		::System::Int32 itemsPerTile; // 0x40
		::System::Int32 rangesPerItem; // 0x44
		::UnityEngine::Rendering::Universal::Fixed2_1<::Unity::Mathematics::float4x4> worldToViews; // 0x48
		::System::Byte _padding3[0x78];
		::Unity::Mathematics::float4 centerOffset; // 0xC8
		::Unity::Mathematics::float2 tileScale; // 0xD8
		::Unity::Mathematics::float2 tileScaleInv; // 0xE0
		::UnityEngine::Rendering::Universal::Fixed2_1<::Unity::Mathematics::float2> viewPlaneHalfSizes; // 0xE8
		::System::Byte _padding4[0x8];
		::UnityEngine::Rendering::Universal::Fixed2_1<::Unity::Mathematics::float2> viewPlaneHalfSizeInvs; // 0xF8
		::System::Byte _padding5[0x8];
		::Unity::Mathematics::int2 tileCount; // 0x108
		::System::Single near; // 0x110
		::System::Boolean isOrthographic; // 0x114
		::System::Byte _padding6[0x1];
		::UnityEngine::Rendering::Universal::InclusiveRange m_TileYRange; // 0x116
		::System::Byte _padding7[0x2];
		::System::Int32 m_Offset; // 0x11C
		::System::Int32 m_ViewIndex; // 0x120
		::Unity::Mathematics::float2 m_CenterOffset; // 0x124

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TILINGJOB__CCTOR_OFFSET))();
		}

		static ::System::Boolean GetCircleClipPoints(::Unity::Mathematics::float3 A8FB411F11232BC0, ::Unity::Mathematics::float3 B16C56CC33C671AE, ::System::Single EA6A79E28A540123, ::System::Single A2DFAD35C8E77E5F, ::Unity::Mathematics::float3& E9FAFB340516CF72, ::Unity::Mathematics::float3& F21A17B177942AF7)
		{
			return ((::System::Boolean(*)(::Unity::Mathematics::float3, ::Unity::Mathematics::float3, ::System::Single, ::System::Single, ::Unity::Mathematics::float3&, ::Unity::Mathematics::float3&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TILINGJOB_GETCIRCLECLIPPOINTS_OFFSET))(A8FB411F11232BC0, B16C56CC33C671AE, EA6A79E28A540123, A2DFAD35C8E77E5F, E9FAFB340516CF72, F21A17B177942AF7);
		}

		::System::Void TileReflectionProbe(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TILINGJOB_TILEREFLECTIONPROBE_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void ExpandY(::Unity::Mathematics::float3 EB784FA6E1C5BB41)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Mathematics::float3))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TILINGJOB_EXPANDY_OFFSET))(this, EB784FA6E1C5BB41);
		}

		static ::System::Void GetSphereYPlaneHorizon(::Unity::Mathematics::float3 FDA3051A4860F5DD, ::System::Single AC089B0B09FB7E14, ::System::Single A2DFAD35C8E77E5F, ::System::Single AF2A3AA3F0D4D8A4, ::System::Single B2FA2A8D8BA6CCE4, ::Unity::Mathematics::float3& FCE701EDA934F910, ::Unity::Mathematics::float3& EE5C8537E55DE083)
		{
			return ((::System::Void(*)(::Unity::Mathematics::float3, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::Unity::Mathematics::float3&, ::Unity::Mathematics::float3&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TILINGJOB_GETSPHEREYPLANEHORIZON_OFFSET))(FDA3051A4860F5DD, AC089B0B09FB7E14, A2DFAD35C8E77E5F, AF2A3AA3F0D4D8A4, B2FA2A8D8BA6CCE4, FCE701EDA934F910, EE5C8537E55DE083);
		}

		static ::System::ValueTuple_2<::System::Single, ::System::Single> IntersectEllipseLine(::System::Single BF834F5665C88EA2, ::System::Single E127E220E7FA5ED0, ::Unity::Mathematics::float3 FE365B8C6E97B6BF)
		{
			return ((::System::ValueTuple_2<::System::Single, ::System::Single>(*)(::System::Single, ::System::Single, ::Unity::Mathematics::float3))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TILINGJOB_INTERSECTELLIPSELINE_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0, FE365B8C6E97B6BF);
		}

		static ::System::Void GetConeSideTangentPoints(::Unity::Mathematics::float3 E5A614B3FB405F83, ::Unity::Mathematics::float3 EC12E2CAB40B9172, ::System::Single F78EBCA4E05A6D56, ::System::Single EA6A79E28A540123, ::System::Single F2BEE1D74F945D74, ::System::Single A6192ED9E9F362A3, ::Unity::Mathematics::float3 FA4211665E3FAAF7, ::Unity::Mathematics::float3 F66D9FC998806D2A, ::Unity::Mathematics::float3& E9D8954CE59DBBEE, ::Unity::Mathematics::float3& B155D37E049E6DDB)
		{
			return ((::System::Void(*)(::Unity::Mathematics::float3, ::Unity::Mathematics::float3, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::Unity::Mathematics::float3, ::Unity::Mathematics::float3, ::Unity::Mathematics::float3&, ::Unity::Mathematics::float3&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TILINGJOB_GETCONESIDETANGENTPOINTS_OFFSET))(E5A614B3FB405F83, EC12E2CAB40B9172, F78EBCA4E05A6D56, EA6A79E28A540123, F2BEE1D74F945D74, A6192ED9E9F362A3, FA4211665E3FAAF7, F66D9FC998806D2A, E9D8954CE59DBBEE, B155D37E049E6DDB);
		}

		::System::Void Execute(::System::Int32 EE9FA24E30F95CDB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TILINGJOB_EXECUTE_OFFSET))(this, EE9FA24E30F95CDB);
		}

		static ::System::Void GetProjectedCircleHorizon(::Unity::Mathematics::float2 FDA3051A4860F5DD, ::System::Single AD4685B9D31C01D3, ::Unity::Mathematics::float2 F7BC231788253D46, ::Unity::Mathematics::float2 B2DF55C59266377A, ::Unity::Mathematics::float2& F00883776EBFA9F6, ::Unity::Mathematics::float2& E6B214E1C981AF1B)
		{
			return ((::System::Void(*)(::Unity::Mathematics::float2, ::System::Single, ::Unity::Mathematics::float2, ::Unity::Mathematics::float2, ::Unity::Mathematics::float2&, ::Unity::Mathematics::float2&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TILINGJOB_GETPROJECTEDCIRCLEHORIZON_OFFSET))(FDA3051A4860F5DD, AD4685B9D31C01D3, F7BC231788253D46, B2DF55C59266377A, F00883776EBFA9F6, E6B214E1C981AF1B);
		}

		static ::Unity::Mathematics::float2 FindNearConicYTheta(::System::Single A2DFAD35C8E77E5F, ::Unity::Mathematics::float3 F16C4ECA8B1113D9, ::Unity::Mathematics::float3 AA42009FA25CF70C, ::System::Single AE218F7B6DB3A24C, ::Unity::Mathematics::float3 B5A0EA7A5F9F4908, ::Unity::Mathematics::float3 EA22924C70403BEB, ::System::Single B2FA2A8D8BA6CCE4)
		{
			return ((::Unity::Mathematics::float2(*)(::System::Single, ::Unity::Mathematics::float3, ::Unity::Mathematics::float3, ::System::Single, ::Unity::Mathematics::float3, ::Unity::Mathematics::float3, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TILINGJOB_FINDNEARCONICYTHETA_OFFSET))(A2DFAD35C8E77E5F, F16C4ECA8B1113D9, AA42009FA25CF70C, AE218F7B6DB3A24C, B5A0EA7A5F9F4908, EA22924C70403BEB, B2FA2A8D8BA6CCE4);
		}

		static ::Unity::Mathematics::float2 FindNearConicTangentTheta(::Unity::Mathematics::float2 F16C4ECA8B1113D9, ::Unity::Mathematics::float2 AA42009FA25CF70C, ::System::Single AE218F7B6DB3A24C, ::Unity::Mathematics::float2 B5A0EA7A5F9F4908, ::Unity::Mathematics::float2 EA22924C70403BEB)
		{
			return ((::Unity::Mathematics::float2(*)(::Unity::Mathematics::float2, ::Unity::Mathematics::float2, ::System::Single, ::Unity::Mathematics::float2, ::Unity::Mathematics::float2))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TILINGJOB_FINDNEARCONICTANGENTTHETA_OFFSET))(F16C4ECA8B1113D9, AA42009FA25CF70C, AE218F7B6DB3A24C, B5A0EA7A5F9F4908, EA22924C70403BEB);
		}

		::Unity::Mathematics::float2 ViewToTileSpace(::Unity::Mathematics::float3 EB784FA6E1C5BB41)
		{
			return ((::Unity::Mathematics::float2(*)(::PVOID, ::Unity::Mathematics::float3))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TILINGJOB_VIEWTOTILESPACE_OFFSET))(this, EB784FA6E1C5BB41);
		}

		static ::System::Boolean _TileLight_g__SpherePointIsValid_19_0(::Unity::Mathematics::float3 A1602CC9D020D358, ::UnityEngine::Rendering::Universal::TilingJob___c__DisplayClass19_0& param_1)
		{
			return ((::System::Boolean(*)(::Unity::Mathematics::float3, ::UnityEngine::Rendering::Universal::TilingJob___c__DisplayClass19_0&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TILINGJOB__TILELIGHT_G__SPHEREPOINTISVALID_19_0_OFFSET))(A1602CC9D020D358, param_1);
		}

		::System::Void TileLightOrthographic(::System::Int32 EBA5DE78B1B7F19B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TILINGJOB_TILELIGHTORTHOGRAPHIC_OFFSET))(this, EBA5DE78B1B7F19B);
		}

		::System::Void ExpandRangeOrthographic(::UnityEngine::Rendering::Universal::InclusiveRange& A6192ED9E9F362A3, ::System::Single BFD877C0CE3476CC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::InclusiveRange&, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TILINGJOB_EXPANDRANGEORTHOGRAPHIC_OFFSET))(this, A6192ED9E9F362A3, BFD877C0CE3476CC);
		}

		static ::Unity::Mathematics::float3 EvaluateNearConic(::System::Single A2DFAD35C8E77E5F, ::Unity::Mathematics::float3 F16C4ECA8B1113D9, ::Unity::Mathematics::float3 AA42009FA25CF70C, ::System::Single AE218F7B6DB3A24C, ::Unity::Mathematics::float3 B5A0EA7A5F9F4908, ::Unity::Mathematics::float3 EA22924C70403BEB, ::System::Single AD4EACDB033CC058)
		{
			return ((::Unity::Mathematics::float3(*)(::System::Single, ::Unity::Mathematics::float3, ::Unity::Mathematics::float3, ::System::Single, ::Unity::Mathematics::float3, ::Unity::Mathematics::float3, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TILINGJOB_EVALUATENEARCONIC_OFFSET))(A2DFAD35C8E77E5F, F16C4ECA8B1113D9, AA42009FA25CF70C, AE218F7B6DB3A24C, B5A0EA7A5F9F4908, EA22924C70403BEB, AD4EACDB033CC058);
		}

		static ::System::Boolean _TileLightOrthographic_g__SpherePointIsValid_20_0(::Unity::Mathematics::float3 A1602CC9D020D358, ::UnityEngine::Rendering::Universal::TilingJob___c__DisplayClass20_0& param_1)
		{
			return ((::System::Boolean(*)(::Unity::Mathematics::float3, ::UnityEngine::Rendering::Universal::TilingJob___c__DisplayClass20_0&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TILINGJOB__TILELIGHTORTHOGRAPHIC_G__SPHEREPOINTISVALID_20_0_OFFSET))(A1602CC9D020D358, param_1);
		}

		::System::Void TileLight(::System::Int32 EBA5DE78B1B7F19B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TILINGJOB_TILELIGHT_OFFSET))(this, EBA5DE78B1B7F19B);
		}

		::System::Void ExpandOrthographic(::Unity::Mathematics::float3 EB784FA6E1C5BB41)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Mathematics::float3))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TILINGJOB_EXPANDORTHOGRAPHIC_OFFSET))(this, EB784FA6E1C5BB41);
		}

		static ::System::Boolean IntersectCircleYPlane(::System::Single B2FA2A8D8BA6CCE4, ::Unity::Mathematics::float3 A8FB411F11232BC0, ::Unity::Mathematics::float3 B16C56CC33C671AE, ::Unity::Mathematics::float3 FA4211665E3FAAF7, ::Unity::Mathematics::float3 F66D9FC998806D2A, ::System::Single EA6A79E28A540123, ::Unity::Mathematics::float3& F21A17B177942AF7, ::Unity::Mathematics::float3& E61E9154D7DC1815)
		{
			return ((::System::Boolean(*)(::System::Single, ::Unity::Mathematics::float3, ::Unity::Mathematics::float3, ::Unity::Mathematics::float3, ::Unity::Mathematics::float3, ::System::Single, ::Unity::Mathematics::float3&, ::Unity::Mathematics::float3&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TILINGJOB_INTERSECTCIRCLEYPLANE_OFFSET))(B2FA2A8D8BA6CCE4, A8FB411F11232BC0, B16C56CC33C671AE, FA4211665E3FAAF7, F66D9FC998806D2A, EA6A79E28A540123, F21A17B177942AF7, E61E9154D7DC1815);
		}

		static ::System::Void GetSphereHorizon(::Unity::Mathematics::float2 FDA3051A4860F5DD, ::System::Single AD4685B9D31C01D3, ::System::Single A2DFAD35C8E77E5F, ::System::Single AF2A3AA3F0D4D8A4, ::Unity::Mathematics::float2& E9FAFB340516CF72, ::Unity::Mathematics::float2& F21A17B177942AF7)
		{
			return ((::System::Void(*)(::Unity::Mathematics::float2, ::System::Single, ::System::Single, ::System::Single, ::Unity::Mathematics::float2&, ::Unity::Mathematics::float2&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TILINGJOB_GETSPHEREHORIZON_OFFSET))(FDA3051A4860F5DD, AD4685B9D31C01D3, A2DFAD35C8E77E5F, AF2A3AA3F0D4D8A4, E9FAFB340516CF72, F21A17B177942AF7);
		}

		::Unity::Mathematics::float2 ViewToTileSpaceOrthographic(::Unity::Mathematics::float3 EB784FA6E1C5BB41)
		{
			return ((::Unity::Mathematics::float2(*)(::PVOID, ::Unity::Mathematics::float3))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TILINGJOB_VIEWTOTILESPACEORTHOGRAPHIC_OFFSET))(this, EB784FA6E1C5BB41);
		}

		static ::System::Boolean _TileLight_g__ConicPointIsValid_19_1(::Unity::Mathematics::float3 A1602CC9D020D358, ::UnityEngine::Rendering::Universal::TilingJob___c__DisplayClass19_0& param_1)
		{
			return ((::System::Boolean(*)(::Unity::Mathematics::float3, ::UnityEngine::Rendering::Universal::TilingJob___c__DisplayClass19_0&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TILINGJOB__TILELIGHT_G__CONICPOINTISVALID_19_1_OFFSET))(A1602CC9D020D358, param_1);
		}

		static ::System::Single square(::System::Single EFF1A49B2A0B062F)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TILINGJOB_SQUARE_OFFSET))(EFF1A49B2A0B062F);
		}
	};
}
