#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/Allocator.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/Unity/Mathematics/double2.h"
#include "unitysdk/Unity/Mathematics/float2.h"
#include "unitysdk/Unity/Mathematics/float4.h"
#include "unitysdk/Unity/Mathematics/int2.h"
#include "unitysdk/Unity/Mathematics/int4.h"
#include "unitysdk/UnityEngine/Rendering/Universal/UTess/UCircle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/UTess/UTriangle.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_MODULEHANDLE_BUILDTRIANGLESANDEDGES_OFFSET UNITYSDK_OFFSET(0x14EE7CC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_MODULEHANDLE_BUILDTRIANGLES_1_OFFSET UNITYSDK_OFFSET(0x14EE78A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_MODULEHANDLE_BUILDTRIANGLES_OFFSET UNITYSDK_OFFSET(0x14EE4CE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_MODULEHANDLE_CIRCUMCIRCLE_OFFSET UNITYSDK_OFFSET(0x14EE52B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_MODULEHANDLE_CONVEXQUAD_OFFSET UNITYSDK_OFFSET(0x14EE47A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_MODULEHANDLE_COPYGEOMETRY_OFFSET UNITYSDK_OFFSET(0x14EE7210)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_MODULEHANDLE_COPYGRAPH_OFFSET UNITYSDK_OFFSET(0x14EE7090)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_MODULEHANDLE_GRAPHCONDITIONER_OFFSET UNITYSDK_OFFSET(0x14EE4A30)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_MODULEHANDLE_ISINSIDECIRCLE_1_OFFSET UNITYSDK_OFFSET(0x14EE8190)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_MODULEHANDLE_ISINSIDECIRCLE_OFFSET UNITYSDK_OFFSET(0x14E96430)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_MODULEHANDLE_ISINSIDETRIANGLEAPPROXIMATE_OFFSET UNITYSDK_OFFSET(0x14EE5480)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_MODULEHANDLE_ISINSIDETRIANGLE_OFFSET UNITYSDK_OFFSET(0x14EE76B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_MODULEHANDLE_ORIENTFASTDOUBLE_OFFSET UNITYSDK_OFFSET(0x14EE7C70)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_MODULEHANDLE_ORIENTFAST_OFFSET UNITYSDK_OFFSET(0x14E98680)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_MODULEHANDLE_REORDER_OFFSET UNITYSDK_OFFSET(0x14EE81D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_MODULEHANDLE_SIGN_OFFSET UNITYSDK_OFFSET(0x14EE7850)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_MODULEHANDLE_SUBDIVIDE_OFFSET UNITYSDK_OFFSET(0x14EE56B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_MODULEHANDLE_TESSELLATE_OFFSET UNITYSDK_OFFSET(0x14EE8250)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_MODULEHANDLE_TRANSFEROUTPUT_OFFSET UNITYSDK_OFFSET(0x14EE7390)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_MODULEHANDLE_TRIANGLEAREA_OFFSET UNITYSDK_OFFSET(0x14EE5410)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_MODULEHANDLE_VERTEXCLEANUPCONDITIONER_OFFSET UNITYSDK_OFFSET(0x14EE75C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_MODULEHANDLE__CCTOR_OFFSET UNITYSDK_OFFSET(0x14EE5660)

namespace UnityEngine::Rendering::Universal::UTess
{
	inline static constexpr unsigned int ModuleHandle_TypeDefinitionIndex = 48335;

	struct alignas(4) ModuleHandle
	{
		static ::System::Int32* StaticGet_kMaxEdgeCount()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ModuleHandle_TypeDefinitionIndex)->GetStaticField(0xB26C, 1);
		}
		static ::System::Int32* StaticGet_kMaxVertexCount()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ModuleHandle_TypeDefinitionIndex)->GetStaticField(0xB270, 1);
		}
		static ::System::Int32* StaticGet_kMaxSmoothenIterations()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ModuleHandle_TypeDefinitionIndex)->GetStaticField(0xB274, 1);
		}
		static ::System::Int32* StaticGet_kMaxArea()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ModuleHandle_TypeDefinitionIndex)->GetStaticField(0xB278, 1);
		}
		static ::System::Single* StaticGet_kIncrementAreaFactor()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(ModuleHandle_TypeDefinitionIndex)->GetStaticField(0xB27C, 1);
		}
		static ::System::Int32* StaticGet_kMaxRefineIterations()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ModuleHandle_TypeDefinitionIndex)->GetStaticField(0xB280, 1);
		}
		static ::System::Int32* StaticGet_kMaxTriangleCount()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ModuleHandle_TypeDefinitionIndex)->GetStaticField(0xB284, 1);
		}
		static ::System::Int32* StaticGet_kMaxIndexCount()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ModuleHandle_TypeDefinitionIndex)->GetStaticField(0xB288, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_MODULEHANDLE__CCTOR_OFFSET))();
		}

		static ::Unity::Mathematics::float4 ConvexQuad(::Unity::Collections::Allocator FD85DF51F22AC2D2, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2> A73673CEA1F7D31D, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::int2> F290FC8003364753, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2>& E5FBC86B4CBDA942, ::System::Int32& B5C264B5670E82DD, ::Unity::Collections::NativeArray_1<::System::Int32>& BD0F266B926339FA, ::System::Int32& E02BFED15B63FB77, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::int2>& E3D3D2C0CE6C533C, ::System::Int32& F3A9ECD9CE09C375)
		{
			return ((::Unity::Mathematics::float4(*)(::Unity::Collections::Allocator, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2>, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::int2>, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2>&, ::System::Int32&, ::Unity::Collections::NativeArray_1<::System::Int32>&, ::System::Int32&, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::int2>&, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_MODULEHANDLE_CONVEXQUAD_OFFSET))(FD85DF51F22AC2D2, A73673CEA1F7D31D, F290FC8003364753, E5FBC86B4CBDA942, B5C264B5670E82DD, BD0F266B926339FA, E02BFED15B63FB77, E3D3D2C0CE6C533C, F3A9ECD9CE09C375);
		}

		static ::System::Boolean IsInsideCircle(::Unity::Mathematics::float2 BF834F5665C88EA2, ::Unity::Mathematics::float2 E127E220E7FA5ED0, ::Unity::Mathematics::float2 A9CF98C4ADA39894, ::Unity::Mathematics::float2 A1602CC9D020D358)
		{
			return ((::System::Boolean(*)(::Unity::Mathematics::float2, ::Unity::Mathematics::float2, ::Unity::Mathematics::float2, ::Unity::Mathematics::float2))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_MODULEHANDLE_ISINSIDECIRCLE_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0, A9CF98C4ADA39894, A1602CC9D020D358);
		}

		static ::System::Void BuildTriangles(::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2> F283C7E903021598, ::System::Int32 EEEFEBFF36098250, ::Unity::Collections::NativeArray_1<::System::Int32> A43396FD6302A16B, ::System::Int32 BBC74B5BEEC3F16D, ::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::Universal::UTess::UTriangle>& EB7197E6451646B7, ::System::Int32& AB2F207C962D8E0B, ::System::Single& E9FCB7E7E45385A1, ::System::Single& F5465100E9951C31, ::System::Single& ED472FC9730E7330, ::System::Single& AAC8A405FDA81DF0, ::System::Single& F948FDEDCD489952, ::System::Single& BDA9EC3C47BAD252)
		{
			return ((::System::Void(*)(::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2>, ::System::Int32, ::Unity::Collections::NativeArray_1<::System::Int32>, ::System::Int32, ::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::Universal::UTess::UTriangle>&, ::System::Int32&, ::System::Single&, ::System::Single&, ::System::Single&, ::System::Single&, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_MODULEHANDLE_BUILDTRIANGLES_OFFSET))(F283C7E903021598, EEEFEBFF36098250, A43396FD6302A16B, BBC74B5BEEC3F16D, EB7197E6451646B7, AB2F207C962D8E0B, E9FCB7E7E45385A1, F5465100E9951C31, ED472FC9730E7330, AAC8A405FDA81DF0, F948FDEDCD489952, BDA9EC3C47BAD252);
		}

		static ::System::Boolean IsInsideTriangleApproximate(::Unity::Mathematics::float2 B63FEC634AF139AD, ::Unity::Mathematics::float2 A718FDDE4D3BD62B, ::Unity::Mathematics::float2 B252C70A3367EFB3, ::Unity::Mathematics::float2 F566F7EFF557914A)
		{
			return ((::System::Boolean(*)(::Unity::Mathematics::float2, ::Unity::Mathematics::float2, ::Unity::Mathematics::float2, ::Unity::Mathematics::float2))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_MODULEHANDLE_ISINSIDETRIANGLEAPPROXIMATE_OFFSET))(B63FEC634AF139AD, A718FDDE4D3BD62B, B252C70A3367EFB3, F566F7EFF557914A);
		}

		static ::Unity::Mathematics::float4 Subdivide(::Unity::Collections::Allocator FD85DF51F22AC2D2, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2> A73673CEA1F7D31D, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::int2> F290FC8003364753, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2>& E5FBC86B4CBDA942, ::System::Int32& B5C264B5670E82DD, ::Unity::Collections::NativeArray_1<::System::Int32>& BD0F266B926339FA, ::System::Int32& E02BFED15B63FB77, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::int2>& E3D3D2C0CE6C533C, ::System::Int32& F3A9ECD9CE09C375, ::System::Single AFBE70F46FCB670C, ::System::Single AFE563337D9D420C, ::System::Int32 A411E5D986E41E0F, ::System::Int32 AF96426567F1628B)
		{
			return ((::Unity::Mathematics::float4(*)(::Unity::Collections::Allocator, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2>, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::int2>, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2>&, ::System::Int32&, ::Unity::Collections::NativeArray_1<::System::Int32>&, ::System::Int32&, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::int2>&, ::System::Int32&, ::System::Single, ::System::Single, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_MODULEHANDLE_SUBDIVIDE_OFFSET))(FD85DF51F22AC2D2, A73673CEA1F7D31D, F290FC8003364753, E5FBC86B4CBDA942, B5C264B5670E82DD, BD0F266B926339FA, E02BFED15B63FB77, E3D3D2C0CE6C533C, F3A9ECD9CE09C375, AFBE70F46FCB670C, AFE563337D9D420C, A411E5D986E41E0F, AF96426567F1628B);
		}

		static ::System::Void CopyGraph(::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2> EC2786EC1E2F4148, ::System::Int32 E444EB1198473C02, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2>& BDA2BFA9A80C3836, ::System::Int32& A0F25DBEB65BF4CC, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::int2> F497FBA6E06D441D, ::System::Int32 F3E3E7BC3940A11D, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::int2>& BD4FD4DEF89A78DF, ::System::Int32& ECCA35929869949D)
		{
			return ((::System::Void(*)(::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2>, ::System::Int32, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2>&, ::System::Int32&, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::int2>, ::System::Int32, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::int2>&, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_MODULEHANDLE_COPYGRAPH_OFFSET))(EC2786EC1E2F4148, E444EB1198473C02, BDA2BFA9A80C3836, A0F25DBEB65BF4CC, F497FBA6E06D441D, F3E3E7BC3940A11D, BD4FD4DEF89A78DF, ECCA35929869949D);
		}

		static ::System::Boolean IsInsideTriangle(::Unity::Mathematics::float2 B63FEC634AF139AD, ::Unity::Mathematics::float2 A718FDDE4D3BD62B, ::Unity::Mathematics::float2 B252C70A3367EFB3, ::Unity::Mathematics::float2 F566F7EFF557914A)
		{
			return ((::System::Boolean(*)(::Unity::Mathematics::float2, ::Unity::Mathematics::float2, ::Unity::Mathematics::float2, ::Unity::Mathematics::float2))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_MODULEHANDLE_ISINSIDETRIANGLE_OFFSET))(B63FEC634AF139AD, A718FDDE4D3BD62B, B252C70A3367EFB3, F566F7EFF557914A);
		}

		static ::System::Void CopyGeometry(::Unity::Collections::NativeArray_1<::System::Int32> A7F9EE3E50226F42, ::System::Int32 B71902C18CE016C8, ::Unity::Collections::NativeArray_1<::System::Int32>& A46704F6B6D24E17, ::System::Int32& EAC2D9EBFABEABD6, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2> A0E1C2D257577994, ::System::Int32 AD359CDCBD7AD578, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2>& AF358A6DD0596AD7, ::System::Int32& BB07B1ECADD16D2D)
		{
			return ((::System::Void(*)(::Unity::Collections::NativeArray_1<::System::Int32>, ::System::Int32, ::Unity::Collections::NativeArray_1<::System::Int32>&, ::System::Int32&, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2>, ::System::Int32, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2>&, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_MODULEHANDLE_COPYGEOMETRY_OFFSET))(A7F9EE3E50226F42, B71902C18CE016C8, A46704F6B6D24E17, EAC2D9EBFABEABD6, A0E1C2D257577994, AD359CDCBD7AD578, AF358A6DD0596AD7, BB07B1ECADD16D2D);
		}

		static ::System::Void BuildTriangles_1(::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2> F283C7E903021598, ::System::Int32 EEEFEBFF36098250, ::Unity::Collections::NativeArray_1<::System::Int32> A43396FD6302A16B, ::System::Int32 BBC74B5BEEC3F16D, ::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::Universal::UTess::UTriangle>& EB7197E6451646B7, ::System::Int32& AB2F207C962D8E0B, ::System::Single& E9FCB7E7E45385A1, ::System::Single& F5465100E9951C31, ::System::Single& ED472FC9730E7330)
		{
			return ((::System::Void(*)(::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2>, ::System::Int32, ::Unity::Collections::NativeArray_1<::System::Int32>, ::System::Int32, ::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::Universal::UTess::UTriangle>&, ::System::Int32&, ::System::Single&, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_MODULEHANDLE_BUILDTRIANGLES_1_OFFSET))(F283C7E903021598, EEEFEBFF36098250, A43396FD6302A16B, BBC74B5BEEC3F16D, EB7197E6451646B7, AB2F207C962D8E0B, E9FCB7E7E45385A1, F5465100E9951C31, ED472FC9730E7330);
		}

		static ::System::Single OrientFast(::Unity::Mathematics::float2 BF834F5665C88EA2, ::Unity::Mathematics::float2 E127E220E7FA5ED0, ::Unity::Mathematics::float2 A9CF98C4ADA39894)
		{
			return ((::System::Single(*)(::Unity::Mathematics::float2, ::Unity::Mathematics::float2, ::Unity::Mathematics::float2))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_MODULEHANDLE_ORIENTFAST_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0, A9CF98C4ADA39894);
		}

		static ::System::Double OrientFastDouble(::Unity::Mathematics::double2 BF834F5665C88EA2, ::Unity::Mathematics::double2 E127E220E7FA5ED0, ::Unity::Mathematics::double2 A9CF98C4ADA39894)
		{
			return ((::System::Double(*)(::Unity::Mathematics::double2, ::Unity::Mathematics::double2, ::Unity::Mathematics::double2))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_MODULEHANDLE_ORIENTFASTDOUBLE_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0, A9CF98C4ADA39894);
		}

		static ::System::Void BuildTrianglesAndEdges(::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2> F283C7E903021598, ::System::Int32 EEEFEBFF36098250, ::Unity::Collections::NativeArray_1<::System::Int32> A43396FD6302A16B, ::System::Int32 BBC74B5BEEC3F16D, ::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::Universal::UTess::UTriangle>& EB7197E6451646B7, ::System::Int32& AB2F207C962D8E0B, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::int4>& E6FF6AB4F61F0723, ::System::Int32& EADE2DEDCE011EB1, ::System::Single& E9FCB7E7E45385A1, ::System::Single& F5465100E9951C31, ::System::Single& ED472FC9730E7330)
		{
			return ((::System::Void(*)(::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2>, ::System::Int32, ::Unity::Collections::NativeArray_1<::System::Int32>, ::System::Int32, ::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::Universal::UTess::UTriangle>&, ::System::Int32&, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::int4>&, ::System::Int32&, ::System::Single&, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_MODULEHANDLE_BUILDTRIANGLESANDEDGES_OFFSET))(F283C7E903021598, EEEFEBFF36098250, A43396FD6302A16B, BBC74B5BEEC3F16D, EB7197E6451646B7, AB2F207C962D8E0B, E6FF6AB4F61F0723, EADE2DEDCE011EB1, E9FCB7E7E45385A1, F5465100E9951C31, ED472FC9730E7330);
		}

		static ::System::Boolean IsInsideCircle_1(::UnityEngine::Rendering::Universal::UTess::UCircle A9CF98C4ADA39894, ::Unity::Mathematics::float2 EA22924C70403BEB)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::Universal::UTess::UCircle, ::Unity::Mathematics::float2))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_MODULEHANDLE_ISINSIDECIRCLE_1_OFFSET))(A9CF98C4ADA39894, EA22924C70403BEB);
		}

		static ::System::Single TriangleArea(::Unity::Mathematics::float2 EF4AF46F399EC514, ::Unity::Mathematics::float2 E5D7203D83986F73, ::Unity::Mathematics::float2 B347E2F0F7CB194C)
		{
			return ((::System::Single(*)(::Unity::Mathematics::float2, ::Unity::Mathematics::float2, ::Unity::Mathematics::float2))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_MODULEHANDLE_TRIANGLEAREA_OFFSET))(EF4AF46F399EC514, E5D7203D83986F73, B347E2F0F7CB194C);
		}

		static ::System::Void VertexCleanupConditioner(::System::Int32 ADDD3328D7212864, ::Unity::Collections::NativeArray_1<::System::Int32>& A43396FD6302A16B, ::System::Int32& BBC74B5BEEC3F16D, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2>& F283C7E903021598, ::System::Int32& EEEFEBFF36098250)
		{
			return ((::System::Void(*)(::System::Int32, ::Unity::Collections::NativeArray_1<::System::Int32>&, ::System::Int32&, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2>&, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_MODULEHANDLE_VERTEXCLEANUPCONDITIONER_OFFSET))(ADDD3328D7212864, A43396FD6302A16B, BBC74B5BEEC3F16D, F283C7E903021598, EEEFEBFF36098250);
		}

		static ::System::Void TransferOutput(::Unity::Collections::NativeArray_1<::Unity::Mathematics::int2> F497FBA6E06D441D, ::System::Int32 F3E3E7BC3940A11D, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::int2>& BD4FD4DEF89A78DF, ::System::Int32& ECCA35929869949D, ::Unity::Collections::NativeArray_1<::System::Int32> A7F9EE3E50226F42, ::System::Int32 B71902C18CE016C8, ::Unity::Collections::NativeArray_1<::System::Int32>& A46704F6B6D24E17, ::System::Int32& EAC2D9EBFABEABD6, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2> A0E1C2D257577994, ::System::Int32 AD359CDCBD7AD578, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2>& AF358A6DD0596AD7, ::System::Int32& BB07B1ECADD16D2D)
		{
			return ((::System::Void(*)(::Unity::Collections::NativeArray_1<::Unity::Mathematics::int2>, ::System::Int32, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::int2>&, ::System::Int32&, ::Unity::Collections::NativeArray_1<::System::Int32>, ::System::Int32, ::Unity::Collections::NativeArray_1<::System::Int32>&, ::System::Int32&, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2>, ::System::Int32, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2>&, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_MODULEHANDLE_TRANSFEROUTPUT_OFFSET))(F497FBA6E06D441D, F3E3E7BC3940A11D, BD4FD4DEF89A78DF, ECCA35929869949D, A7F9EE3E50226F42, B71902C18CE016C8, A46704F6B6D24E17, EAC2D9EBFABEABD6, A0E1C2D257577994, AD359CDCBD7AD578, AF358A6DD0596AD7, BB07B1ECADD16D2D);
		}

		static ::System::Single Sign(::Unity::Mathematics::float2 F21A17B177942AF7, ::Unity::Mathematics::float2 E61E9154D7DC1815, ::Unity::Mathematics::float2 F0E177F4603B454D)
		{
			return ((::System::Single(*)(::Unity::Mathematics::float2, ::Unity::Mathematics::float2, ::Unity::Mathematics::float2))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_MODULEHANDLE_SIGN_OFFSET))(F21A17B177942AF7, E61E9154D7DC1815, F0E177F4603B454D);
		}

		static ::System::Void GraphConditioner(::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2> A73673CEA1F7D31D, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2>& F68EB7F8BF367F9D, ::System::Int32& BC083405804A1BF8, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::int2>& A17C5DC7287BC347, ::System::Int32& FDE317ADE391FD18, ::System::Boolean B7F6E14255F6328A)
		{
			return ((::System::Void(*)(::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2>, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2>&, ::System::Int32&, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::int2>&, ::System::Int32&, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_MODULEHANDLE_GRAPHCONDITIONER_OFFSET))(A73673CEA1F7D31D, F68EB7F8BF367F9D, BC083405804A1BF8, A17C5DC7287BC347, FDE317ADE391FD18, B7F6E14255F6328A);
		}

		static ::UnityEngine::Rendering::Universal::UTess::UCircle CircumCircle(::UnityEngine::Rendering::Universal::UTess::UTriangle BC8E37542EC4C900)
		{
			return ((::UnityEngine::Rendering::Universal::UTess::UCircle(*)(::UnityEngine::Rendering::Universal::UTess::UTriangle))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_MODULEHANDLE_CIRCUMCIRCLE_OFFSET))(BC8E37542EC4C900);
		}

		static ::System::Void Reorder(::System::Int32 ADDD3328D7212864, ::System::Int32 A49D34EC4D431153, ::Unity::Collections::NativeArray_1<::System::Int32>& A43396FD6302A16B, ::System::Int32& BBC74B5BEEC3F16D, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2>& F283C7E903021598, ::System::Int32& EEEFEBFF36098250)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Int32, ::Unity::Collections::NativeArray_1<::System::Int32>&, ::System::Int32&, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2>&, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_MODULEHANDLE_REORDER_OFFSET))(ADDD3328D7212864, A49D34EC4D431153, A43396FD6302A16B, BBC74B5BEEC3F16D, F283C7E903021598, EEEFEBFF36098250);
		}

		static ::Unity::Mathematics::float4 Tessellate(::Unity::Collections::Allocator FD85DF51F22AC2D2, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2> A73673CEA1F7D31D, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::int2> F290FC8003364753, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2>& E5FBC86B4CBDA942, ::System::Int32& B5C264B5670E82DD, ::Unity::Collections::NativeArray_1<::System::Int32>& BD0F266B926339FA, ::System::Int32& E02BFED15B63FB77, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::int2>& E3D3D2C0CE6C533C, ::System::Int32& F3A9ECD9CE09C375)
		{
			return ((::Unity::Mathematics::float4(*)(::Unity::Collections::Allocator, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2>, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::int2>, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2>&, ::System::Int32&, ::Unity::Collections::NativeArray_1<::System::Int32>&, ::System::Int32&, ::Unity::Collections::NativeArray_1<::Unity::Mathematics::int2>&, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_MODULEHANDLE_TESSELLATE_OFFSET))(FD85DF51F22AC2D2, A73673CEA1F7D31D, F290FC8003364753, E5FBC86B4CBDA942, B5C264B5670E82DD, BD0F266B926339FA, E02BFED15B63FB77, E3D3D2C0CE6C533C, F3A9ECD9CE09C375);
		}
	};
}
