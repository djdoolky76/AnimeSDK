#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/LibTessDotNet/WindingRule.h"

namespace UnityEngine::Rendering::Universal::LibTessDotNet { class MeshUtils_Edge; }
namespace UnityEngine::Rendering::Universal::LibTessDotNet { class MeshUtils_Vertex; }

#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_GEOM_ADDWINDING_OFFSET UNITYSDK_OFFSET(0x14DF4FA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_GEOM_EDGEEVAL_OFFSET UNITYSDK_OFFSET(0x14DF5050)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_GEOM_EDGEGOESLEFT_OFFSET UNITYSDK_OFFSET(0x14DF4EE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_GEOM_EDGEGOESRIGHT_OFFSET UNITYSDK_OFFSET(0x14DF53C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_GEOM_EDGEINTERSECT_OFFSET UNITYSDK_OFFSET(0x14DF5430)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_GEOM_EDGESIGN_OFFSET UNITYSDK_OFFSET(0x14DF50D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_GEOM_INTERPOLATE_OFFSET UNITYSDK_OFFSET(0x14DF4FF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_GEOM_ISWINDINGINSIDE_OFFSET UNITYSDK_OFFSET(0x14DF52D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_GEOM_SWAP_OFFSET UNITYSDK_OFFSET(0x14DF4ED0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_GEOM_TRANSEVAL_OFFSET UNITYSDK_OFFSET(0x14DF5200)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_GEOM_TRANSLEQ_OFFSET UNITYSDK_OFFSET(0x14DF5280)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_GEOM_TRANSSIGN_OFFSET UNITYSDK_OFFSET(0x14DF5140)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_GEOM_VERTCCW_OFFSET UNITYSDK_OFFSET(0x14DF5AE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_GEOM_VERTEQ_OFFSET UNITYSDK_OFFSET(0x14DF51B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_GEOM_VERTL1DIST_OFFSET UNITYSDK_OFFSET(0x14DF5370)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_GEOM_VERTLEQ_OFFSET UNITYSDK_OFFSET(0x14DF4F50)

namespace UnityEngine::Rendering::Universal::LibTessDotNet
{
	inline static constexpr unsigned int Geom_TypeDefinitionIndex = 47777;

	class Geom : public ::System::Object
	{
	public:
		static ::System::Void Swap(::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex*& BF834F5665C88EA2, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex*& E127E220E7FA5ED0)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex*&, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex*&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_GEOM_SWAP_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		static ::System::Boolean EdgeGoesLeft(::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge* E0AE31CDB5AC59D6)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_GEOM_EDGEGOESLEFT_OFFSET))(E0AE31CDB5AC59D6);
		}

		static ::System::Void AddWinding(::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge* BF19859F095B4B4C, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge* F7BA858515761AEC)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge*, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_GEOM_ADDWINDING_OFFSET))(BF19859F095B4B4C, F7BA858515761AEC);
		}

		static ::System::Single Interpolate(::System::Single BF834F5665C88EA2, ::System::Single EFF1A49B2A0B062F, ::System::Single E127E220E7FA5ED0, ::System::Single B2FA2A8D8BA6CCE4)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_GEOM_INTERPOLATE_OFFSET))(BF834F5665C88EA2, EFF1A49B2A0B062F, E127E220E7FA5ED0, B2FA2A8D8BA6CCE4);
		}

		static ::System::Single EdgeEval(::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex* B5A0EA7A5F9F4908, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex* EA22924C70403BEB, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex* FA30CB9475971A48)
		{
			return ((::System::Single(*)(::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex*, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex*, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_GEOM_EDGEEVAL_OFFSET))(B5A0EA7A5F9F4908, EA22924C70403BEB, FA30CB9475971A48);
		}

		static ::System::Single EdgeSign(::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex* B5A0EA7A5F9F4908, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex* EA22924C70403BEB, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex* FA30CB9475971A48)
		{
			return ((::System::Single(*)(::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex*, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex*, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_GEOM_EDGESIGN_OFFSET))(B5A0EA7A5F9F4908, EA22924C70403BEB, FA30CB9475971A48);
		}

		static ::System::Single TransSign(::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex* B5A0EA7A5F9F4908, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex* EA22924C70403BEB, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex* FA30CB9475971A48)
		{
			return ((::System::Single(*)(::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex*, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex*, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_GEOM_TRANSSIGN_OFFSET))(B5A0EA7A5F9F4908, EA22924C70403BEB, FA30CB9475971A48);
		}

		static ::System::Boolean VertEq(::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex* AFCA99D64D1661F2, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex* F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex*, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_GEOM_VERTEQ_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}

		static ::System::Single TransEval(::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex* B5A0EA7A5F9F4908, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex* EA22924C70403BEB, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex* FA30CB9475971A48)
		{
			return ((::System::Single(*)(::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex*, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex*, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_GEOM_TRANSEVAL_OFFSET))(B5A0EA7A5F9F4908, EA22924C70403BEB, FA30CB9475971A48);
		}

		static ::System::Boolean TransLeq(::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex* AFCA99D64D1661F2, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex* F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex*, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_GEOM_TRANSLEQ_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}

		static ::System::Boolean IsWindingInside(::UnityEngine::Rendering::Universal::LibTessDotNet::WindingRule A33D9A02F5857D77, ::System::Int32 FE6160C56CD6FF71)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::Universal::LibTessDotNet::WindingRule, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_GEOM_ISWINDINGINSIDE_OFFSET))(A33D9A02F5857D77, FE6160C56CD6FF71);
		}

		static ::System::Boolean VertLeq(::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex* AFCA99D64D1661F2, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex* F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex*, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_GEOM_VERTLEQ_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}

		static ::System::Single VertL1dist(::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex* B5A0EA7A5F9F4908, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex* EA22924C70403BEB)
		{
			return ((::System::Single(*)(::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex*, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_GEOM_VERTL1DIST_OFFSET))(B5A0EA7A5F9F4908, EA22924C70403BEB);
		}

		static ::System::Boolean EdgeGoesRight(::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge* E0AE31CDB5AC59D6)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_GEOM_EDGEGOESRIGHT_OFFSET))(E0AE31CDB5AC59D6);
		}

		static ::System::Void EdgeIntersect(::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex* B0B504433BD19049, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex* FCA512E1DAA6D971, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex* BB3C004A40F4E816, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex* F3BBFF0F34D124B2, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex* EA22924C70403BEB)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex*, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex*, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex*, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex*, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_GEOM_EDGEINTERSECT_OFFSET))(B0B504433BD19049, FCA512E1DAA6D971, BB3C004A40F4E816, F3BBFF0F34D124B2, EA22924C70403BEB);
		}

		static ::System::Boolean VertCCW(::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex* B5A0EA7A5F9F4908, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex* EA22924C70403BEB, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex* FA30CB9475971A48)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex*, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex*, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_GEOM_VERTCCW_OFFSET))(B5A0EA7A5F9F4908, EA22924C70403BEB, FA30CB9475971A48);
		}
	};
}
