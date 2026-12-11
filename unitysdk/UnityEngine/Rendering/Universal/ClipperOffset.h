#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DoublePoint.h"
#include "unitysdk/UnityEngine/Rendering/Universal/EndType.h"
#include "unitysdk/UnityEngine/Rendering/Universal/IntPoint.h"
#include "unitysdk/UnityEngine/Rendering/Universal/JoinType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Rendering::Universal { class PolyNode; }
namespace UnityEngine::Rendering::Universal { class PolyTree; }

#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPEROFFSET_ADDPATHS_OFFSET UNITYSDK_OFFSET(0x14E64A20)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPEROFFSET_ADDPATH_OFFSET UNITYSDK_OFFSET(0x14E3DA60)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPEROFFSET_CLEAR_OFFSET UNITYSDK_OFFSET(0x14E67B10)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPEROFFSET_DOMITER_OFFSET UNITYSDK_OFFSET(0x14E66430)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPEROFFSET_DOOFFSET_OFFSET UNITYSDK_OFFSET(0x14E64D90)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPEROFFSET_DOROUND_OFFSET UNITYSDK_OFFSET(0x14E66F60)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPEROFFSET_DOSQUARE_OFFSET UNITYSDK_OFFSET(0x14E674B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPEROFFSET_EXECUTE_1_OFFSET UNITYSDK_OFFSET(0x14E67B90)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPEROFFSET_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14E3E0D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPEROFFSET_FIXORIENTATIONS_OFFSET UNITYSDK_OFFSET(0x14E64B00)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPEROFFSET_GETUNITNORMAL_OFFSET UNITYSDK_OFFSET(0x14E67A80)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPEROFFSET_GET_ARCTOLERANCE_OFFSET UNITYSDK_OFFSET(0x14E67B00)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPEROFFSET_OFFSETPOINT_OFFSET UNITYSDK_OFFSET(0x14E666C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPEROFFSET_ROUND_OFFSET UNITYSDK_OFFSET(0x14E666A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPEROFFSET_SET_ARCTOLERANCE_OFFSET UNITYSDK_OFFSET(0x14E67B80)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPEROFFSET__CTOR_OFFSET UNITYSDK_OFFSET(0x14E3D990)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ClipperOffset_TypeDefinitionIndex = 48066;

	class ClipperOffset : public ::System::Object
	{
	public:
		// static const ::System::Double two_pi; // 0x0
		// static const ::System::Double def_arc_tolerance; // 0x0
		::UnityEngine::Rendering::Universal::PolyNode* m_polyNodes; // 0x10
		::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>* m_srcPoly; // 0x18
		::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*>* m_destPolys; // 0x20
		::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::DoublePoint>* m_normals; // 0x28
		::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>* m_destPoly; // 0x30
		::System::Double m_StepsPerRad; // 0x38
		::System::Double m_delta; // 0x40
		::System::Double m_cos; // 0x48
		::UnityEngine::Rendering::Universal::IntPoint m_lowest; // 0x50
		::System::Double m_sin; // 0x80
		::System::Double _ArcTolerance_k__BackingField; // 0x88
		::System::Double m_sinA; // 0x90

		::System::Void _ctor(::System::Double ED0C40752E86CF2D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPEROFFSET__CTOR_OFFSET))(this, ED0C40752E86CF2D);
		}

		::System::Void AddPaths(::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*>* E5CD4A640A418B97, ::UnityEngine::Rendering::Universal::JoinType AEE719FE932FFFA6, ::UnityEngine::Rendering::Universal::EndType A86F03511D9331C2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*>*, ::UnityEngine::Rendering::Universal::JoinType, ::UnityEngine::Rendering::Universal::EndType))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPEROFFSET_ADDPATHS_OFFSET))(this, E5CD4A640A418B97, AEE719FE932FFFA6, A86F03511D9331C2);
		}

		::System::Void Execute(::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*>*& AB8409FFFC4FDE35, ::System::Double E31D7B77C2E4D63C, ::System::Int32 A4106FC5B4A6ED13)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*>*&, ::System::Double, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPEROFFSET_EXECUTE_OFFSET))(this, AB8409FFFC4FDE35, E31D7B77C2E4D63C, A4106FC5B4A6ED13);
		}

		::System::Void DoMiter(::System::Int32 E529A3C82D2B0608, ::System::Int32 FCA4B99E91E47FFB, ::System::Double AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Double))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPEROFFSET_DOMITER_OFFSET))(this, E529A3C82D2B0608, FCA4B99E91E47FFB, AE218F7B6DB3A24C);
		}

		::System::Void OffsetPoint(::System::Int32 E529A3C82D2B0608, ::System::Int32& FCA4B99E91E47FFB, ::UnityEngine::Rendering::Universal::JoinType BE2F0D4DCAD7837A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32&, ::UnityEngine::Rendering::Universal::JoinType))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPEROFFSET_OFFSETPOINT_OFFSET))(this, E529A3C82D2B0608, FCA4B99E91E47FFB, BE2F0D4DCAD7837A);
		}

		::System::Void DoRound(::System::Int32 E529A3C82D2B0608, ::System::Int32 FCA4B99E91E47FFB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPEROFFSET_DOROUND_OFFSET))(this, E529A3C82D2B0608, FCA4B99E91E47FFB);
		}

		::System::Void DoSquare(::System::Int32 E529A3C82D2B0608, ::System::Int32 FCA4B99E91E47FFB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPEROFFSET_DOSQUARE_OFFSET))(this, E529A3C82D2B0608, FCA4B99E91E47FFB);
		}

		::System::Void AddPath(::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>* F3750C4E81B54C2E, ::UnityEngine::Rendering::Universal::JoinType AEE719FE932FFFA6, ::UnityEngine::Rendering::Universal::EndType A86F03511D9331C2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*, ::UnityEngine::Rendering::Universal::JoinType, ::UnityEngine::Rendering::Universal::EndType))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPEROFFSET_ADDPATH_OFFSET))(this, F3750C4E81B54C2E, AEE719FE932FFFA6, A86F03511D9331C2);
		}

		static ::System::Int64 Round(::System::Double E195662459BB85EA)
		{
			return ((::System::Int64(*)(::System::Double))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPEROFFSET_ROUND_OFFSET))(E195662459BB85EA);
		}

		static ::UnityEngine::Rendering::Universal::DoublePoint GetUnitNormal(::UnityEngine::Rendering::Universal::IntPoint E51567925ECAE672, ::UnityEngine::Rendering::Universal::IntPoint BF930CEB0DD7E953)
		{
			return ((::UnityEngine::Rendering::Universal::DoublePoint(*)(::UnityEngine::Rendering::Universal::IntPoint, ::UnityEngine::Rendering::Universal::IntPoint))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPEROFFSET_GETUNITNORMAL_OFFSET))(E51567925ECAE672, BF930CEB0DD7E953);
		}

		::System::Double get_ArcTolerance()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPEROFFSET_GET_ARCTOLERANCE_OFFSET))(this);
		}

		::System::Void DoOffset(::System::Double E31D7B77C2E4D63C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPEROFFSET_DOOFFSET_OFFSET))(this, E31D7B77C2E4D63C);
		}

		::System::Void FixOrientations()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPEROFFSET_FIXORIENTATIONS_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPEROFFSET_CLEAR_OFFSET))(this);
		}

		::System::Void set_ArcTolerance(::System::Double E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPEROFFSET_SET_ARCTOLERANCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Execute_1(::UnityEngine::Rendering::Universal::PolyTree*& AB8409FFFC4FDE35, ::System::Double E31D7B77C2E4D63C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::PolyTree*&, ::System::Double))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPEROFFSET_EXECUTE_1_OFFSET))(this, AB8409FFFC4FDE35, E31D7B77C2E4D63C);
		}
	};
}
