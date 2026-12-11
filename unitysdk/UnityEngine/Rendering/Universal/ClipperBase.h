#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/PolyType.h"
#include "unitysdk/UnityEngine/Rendering/Universal/IntPoint.h"
#include "unitysdk/UnityEngine/Rendering/Universal/IntRect.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Rendering::Universal { class LocalMinima; }
namespace UnityEngine::Rendering::Universal { class OutPt; }
namespace UnityEngine::Rendering::Universal { class OutRec; }
namespace UnityEngine::Rendering::Universal { class Scanbeam; }
namespace UnityEngine::Rendering::Universal { class TEdge; }

#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_ADDPATHS_OFFSET UNITYSDK_OFFSET(0x14EED100)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_ADDPATH_OFFSET UNITYSDK_OFFSET(0x14EED1C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_CLEAR_OFFSET UNITYSDK_OFFSET(0x14EEF520)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_CREATEOUTREC_OFFSET UNITYSDK_OFFSET(0x14EED000)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_DELETEFROMAEL_OFFSET UNITYSDK_OFFSET(0x14EEF4C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_DISPOSELOCALMINIMALIST_OFFSET UNITYSDK_OFFSET(0x14EEED30)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_DISPOSEOUTREC_OFFSET UNITYSDK_OFFSET(0x14EEE5D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_FINDNEXTLOCMIN_OFFSET UNITYSDK_OFFSET(0x14EEC1D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_GETBOUNDS_OFFSET UNITYSDK_OFFSET(0x14EEE6B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_GET_PRESERVECOLLINEAR_OFFSET UNITYSDK_OFFSET(0x14EECCF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_INITEDGE2_OFFSET UNITYSDK_OFFSET(0x14EEF3C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_INITEDGE_OFFSET UNITYSDK_OFFSET(0x14EECDF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_INSERTLOCALMINIMA_OFFSET UNITYSDK_OFFSET(0x14EECBE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_INSERTSCANBEAM_OFFSET UNITYSDK_OFFSET(0x14EECF10)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_ISHORIZONTAL_OFFSET UNITYSDK_OFFSET(0x14EEE940)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_LOCALMINIMAPENDING_OFFSET UNITYSDK_OFFSET(0x14EEED20)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_NEAR_ZERO_OFFSET UNITYSDK_OFFSET(0x14EEEDD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_POINTISVERTEX_OFFSET UNITYSDK_OFFSET(0x14EEE970)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_POINTONLINESEGMENT_OFFSET UNITYSDK_OFFSET(0x14EEEAA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_POINTONPOLYGON_OFFSET UNITYSDK_OFFSET(0x14EEE9B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_POPLOCALMINIMA_OFFSET UNITYSDK_OFFSET(0x14EEEDB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_POPSCANBEAM_OFFSET UNITYSDK_OFFSET(0x14EECCB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_PROCESSBOUND_OFFSET UNITYSDK_OFFSET(0x14EEC6A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_PT2ISBETWEENPT1ANDPT3_OFFSET UNITYSDK_OFFSET(0x14EEF340)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_RANGETEST_OFFSET UNITYSDK_OFFSET(0x14EEF060)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_REMOVEEDGE_OFFSET UNITYSDK_OFFSET(0x14EECC60)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_RESET_OFFSET UNITYSDK_OFFSET(0x14EECE40)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_REVERSEHORIZONTAL_OFFSET UNITYSDK_OFFSET(0x14EECC30)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_SETDX_OFFSET UNITYSDK_OFFSET(0x14EEED50)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_SET_PRESERVECOLLINEAR_OFFSET UNITYSDK_OFFSET(0x14EED0F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_SLOPESEQUAL_1_OFFSET UNITYSDK_OFFSET(0x14EEC4D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_SLOPESEQUAL_2_OFFSET UNITYSDK_OFFSET(0x14EEF180)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_SLOPESEQUAL_OFFSET UNITYSDK_OFFSET(0x14EEC2F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_SWAPPOSITIONSINAEL_OFFSET UNITYSDK_OFFSET(0x14EECD00)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_SWAP_OFFSET UNITYSDK_OFFSET(0x14EEE960)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_UPDATEEDGEINTOAEL_OFFSET UNITYSDK_OFFSET(0x14EEEDF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x14EEF690)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ClipperBase_TypeDefinitionIndex = 48352;

	class ClipperBase : public ::System::Object
	{
	public:
		// static const ::System::Double horizontal; // 0x0
		// static const ::System::Int32 Skip = -0x2; // 0x0
		// static const ::System::Int32 Unassigned = -0x1; // 0x0
		// static const ::System::Double tolerance; // 0x0
		// static const ::System::Int64 loRange = 0x3FFFFFFF; // 0x0
		// static const ::System::Int64 hiRange = 0x3FFFFFFFFFFFFFFF; // 0x0
		::UnityEngine::Rendering::Universal::LocalMinima* m_MinimaList; // 0x10
		::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::OutRec*>* m_PolyOuts; // 0x18
		::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::TEdge*>*>* m_edges; // 0x20
		::UnityEngine::Rendering::Universal::LocalMinima* m_CurrentLM; // 0x28
		::UnityEngine::Rendering::Universal::TEdge* m_ActiveEdges; // 0x30
		::UnityEngine::Rendering::Universal::Scanbeam* m_Scanbeam; // 0x38
		::System::Boolean m_HasOpenPaths; // 0x40
		::System::Boolean m_UseFullRange; // 0x41
		::System::Boolean _PreserveCollinear_k__BackingField; // 0x42

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE__CTOR_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::TEdge* FindNextLocMin(::UnityEngine::Rendering::Universal::TEdge* F102580BEC7CAEBC)
		{
			return ((::UnityEngine::Rendering::Universal::TEdge*(*)(::PVOID, ::UnityEngine::Rendering::Universal::TEdge*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_FINDNEXTLOCMIN_OFFSET))(this, F102580BEC7CAEBC);
		}

		static ::System::Boolean SlopesEqual(::UnityEngine::Rendering::Universal::TEdge* A3AF7F52B703F648, ::UnityEngine::Rendering::Universal::TEdge* B9AFE2B0F70FF785, ::System::Boolean AAF3AC21455C7484)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::Universal::TEdge*, ::UnityEngine::Rendering::Universal::TEdge*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_SLOPESEQUAL_OFFSET))(A3AF7F52B703F648, B9AFE2B0F70FF785, AAF3AC21455C7484);
		}

		static ::System::Boolean SlopesEqual_1(::UnityEngine::Rendering::Universal::IntPoint E51567925ECAE672, ::UnityEngine::Rendering::Universal::IntPoint BF930CEB0DD7E953, ::UnityEngine::Rendering::Universal::IntPoint ECBDA3F90C907787, ::UnityEngine::Rendering::Universal::IntPoint E5FBBBCB58263B37, ::System::Boolean AAF3AC21455C7484)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::Universal::IntPoint, ::UnityEngine::Rendering::Universal::IntPoint, ::UnityEngine::Rendering::Universal::IntPoint, ::UnityEngine::Rendering::Universal::IntPoint, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_SLOPESEQUAL_1_OFFSET))(E51567925ECAE672, BF930CEB0DD7E953, ECBDA3F90C907787, E5FBBBCB58263B37, AAF3AC21455C7484);
		}

		::UnityEngine::Rendering::Universal::TEdge* ProcessBound(::UnityEngine::Rendering::Universal::TEdge* F102580BEC7CAEBC, ::System::Boolean E0B0DE2583270C59)
		{
			return ((::UnityEngine::Rendering::Universal::TEdge*(*)(::PVOID, ::UnityEngine::Rendering::Universal::TEdge*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_PROCESSBOUND_OFFSET))(this, F102580BEC7CAEBC, E0B0DE2583270C59);
		}

		::UnityEngine::Rendering::Universal::TEdge* RemoveEdge(::UnityEngine::Rendering::Universal::TEdge* E0AE31CDB5AC59D6)
		{
			return ((::UnityEngine::Rendering::Universal::TEdge*(*)(::PVOID, ::UnityEngine::Rendering::Universal::TEdge*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_REMOVEEDGE_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Boolean PopScanbeam(::System::Int64& F34907E81C50817A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int64&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_POPSCANBEAM_OFFSET))(this, F34907E81C50817A);
		}

		::System::Boolean get_PreserveCollinear()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_GET_PRESERVECOLLINEAR_OFFSET))(this);
		}

		::System::Void SwapPositionsInAEL(::UnityEngine::Rendering::Universal::TEdge* E160804A057DF4C1, ::UnityEngine::Rendering::Universal::TEdge* A962135BDCF97A3B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::TEdge*, ::UnityEngine::Rendering::Universal::TEdge*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_SWAPPOSITIONSINAEL_OFFSET))(this, E160804A057DF4C1, A962135BDCF97A3B);
		}

		::System::Void InitEdge(::UnityEngine::Rendering::Universal::TEdge* E0AE31CDB5AC59D6, ::UnityEngine::Rendering::Universal::TEdge* B43B0470660B5087, ::UnityEngine::Rendering::Universal::TEdge* B26094DAA0177368, ::UnityEngine::Rendering::Universal::IntPoint B63FEC634AF139AD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::TEdge*, ::UnityEngine::Rendering::Universal::TEdge*, ::UnityEngine::Rendering::Universal::TEdge*, ::UnityEngine::Rendering::Universal::IntPoint))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_INITEDGE_OFFSET))(this, E0AE31CDB5AC59D6, B43B0470660B5087, B26094DAA0177368, B63FEC634AF139AD);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_RESET_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::OutRec* CreateOutRec()
		{
			return ((::UnityEngine::Rendering::Universal::OutRec*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_CREATEOUTREC_OFFSET))(this);
		}

		::System::Void InsertScanbeam(::System::Int64 F34907E81C50817A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_INSERTSCANBEAM_OFFSET))(this, F34907E81C50817A);
		}

		::System::Void set_PreserveCollinear(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_SET_PRESERVECOLLINEAR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean AddPaths(::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*>* BC4C0D978BC2CA8D, ::UnityEngine::Rendering::Universal::PolyType E735BF216868489D, ::System::Boolean AA79F342067068B2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*>*, ::UnityEngine::Rendering::Universal::PolyType, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_ADDPATHS_OFFSET))(this, BC4C0D978BC2CA8D, E735BF216868489D, AA79F342067068B2);
		}

		::System::Void DisposeOutRec(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_DISPOSEOUTREC_OFFSET))(this, A49D34EC4D431153);
		}

		static ::UnityEngine::Rendering::Universal::IntRect GetBounds(::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*>* E5CD4A640A418B97)
		{
			return ((::UnityEngine::Rendering::Universal::IntRect(*)(::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_GETBOUNDS_OFFSET))(E5CD4A640A418B97);
		}

		static ::System::Boolean IsHorizontal(::UnityEngine::Rendering::Universal::TEdge* E0AE31CDB5AC59D6)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::Universal::TEdge*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_ISHORIZONTAL_OFFSET))(E0AE31CDB5AC59D6);
		}

		::System::Void Swap(::System::Int64& FFD93A666AA6B5AC, ::System::Int64& EC8B8980795B71AF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64&, ::System::Int64&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_SWAP_OFFSET))(this, FFD93A666AA6B5AC, EC8B8980795B71AF);
		}

		::System::Boolean PointIsVertex(::UnityEngine::Rendering::Universal::IntPoint B63FEC634AF139AD, ::UnityEngine::Rendering::Universal::OutPt* EFAC0033CCD5E547)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::IntPoint, ::UnityEngine::Rendering::Universal::OutPt*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_POINTISVERTEX_OFFSET))(this, B63FEC634AF139AD, EFAC0033CCD5E547);
		}

		::System::Boolean PointOnPolygon(::UnityEngine::Rendering::Universal::IntPoint B63FEC634AF139AD, ::UnityEngine::Rendering::Universal::OutPt* EFAC0033CCD5E547, ::System::Boolean AAF3AC21455C7484)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::IntPoint, ::UnityEngine::Rendering::Universal::OutPt*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_POINTONPOLYGON_OFFSET))(this, B63FEC634AF139AD, EFAC0033CCD5E547, AAF3AC21455C7484);
		}

		::System::Boolean LocalMinimaPending()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_LOCALMINIMAPENDING_OFFSET))(this);
		}

		::System::Void DisposeLocalMinimaList()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_DISPOSELOCALMINIMALIST_OFFSET))(this);
		}

		::System::Void SetDx(::UnityEngine::Rendering::Universal::TEdge* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::TEdge*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_SETDX_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Boolean PopLocalMinima(::System::Int64 F34907E81C50817A, ::UnityEngine::Rendering::Universal::LocalMinima*& E8EE855F8FC58C4C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int64, ::UnityEngine::Rendering::Universal::LocalMinima*&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_POPLOCALMINIMA_OFFSET))(this, F34907E81C50817A, E8EE855F8FC58C4C);
		}

		static ::System::Boolean near_zero(::System::Double B46EDD121193FFAE)
		{
			return ((::System::Boolean(*)(::System::Double))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_NEAR_ZERO_OFFSET))(B46EDD121193FFAE);
		}

		::System::Void UpdateEdgeIntoAEL(::UnityEngine::Rendering::Universal::TEdge*& E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::TEdge*&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_UPDATEEDGEINTOAEL_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Void RangeTest(::UnityEngine::Rendering::Universal::IntPoint F9ED04E11BEDC3D3, ::System::Boolean& ABB7441971A879E4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::IntPoint, ::System::Boolean&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_RANGETEST_OFFSET))(this, F9ED04E11BEDC3D3, ABB7441971A879E4);
		}

		::System::Boolean PointOnLineSegment(::UnityEngine::Rendering::Universal::IntPoint B63FEC634AF139AD, ::UnityEngine::Rendering::Universal::IntPoint A6EA0B6A7039D23F, ::UnityEngine::Rendering::Universal::IntPoint EFCBBD530501195D, ::System::Boolean AAF3AC21455C7484)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::IntPoint, ::UnityEngine::Rendering::Universal::IntPoint, ::UnityEngine::Rendering::Universal::IntPoint, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_POINTONLINESEGMENT_OFFSET))(this, B63FEC634AF139AD, A6EA0B6A7039D23F, EFCBBD530501195D, AAF3AC21455C7484);
		}

		static ::System::Boolean SlopesEqual_2(::UnityEngine::Rendering::Universal::IntPoint E51567925ECAE672, ::UnityEngine::Rendering::Universal::IntPoint BF930CEB0DD7E953, ::UnityEngine::Rendering::Universal::IntPoint ECBDA3F90C907787, ::System::Boolean AAF3AC21455C7484)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::Universal::IntPoint, ::UnityEngine::Rendering::Universal::IntPoint, ::UnityEngine::Rendering::Universal::IntPoint, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_SLOPESEQUAL_2_OFFSET))(E51567925ECAE672, BF930CEB0DD7E953, ECBDA3F90C907787, AAF3AC21455C7484);
		}

		::System::Void InsertLocalMinima(::UnityEngine::Rendering::Universal::LocalMinima* A80541F9A87DECDF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::LocalMinima*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_INSERTLOCALMINIMA_OFFSET))(this, A80541F9A87DECDF);
		}

		::System::Void ReverseHorizontal(::UnityEngine::Rendering::Universal::TEdge* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::TEdge*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_REVERSEHORIZONTAL_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Boolean Pt2IsBetweenPt1AndPt3(::UnityEngine::Rendering::Universal::IntPoint E51567925ECAE672, ::UnityEngine::Rendering::Universal::IntPoint BF930CEB0DD7E953, ::UnityEngine::Rendering::Universal::IntPoint ECBDA3F90C907787)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::IntPoint, ::UnityEngine::Rendering::Universal::IntPoint, ::UnityEngine::Rendering::Universal::IntPoint))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_PT2ISBETWEENPT1ANDPT3_OFFSET))(this, E51567925ECAE672, BF930CEB0DD7E953, ECBDA3F90C907787);
		}

		::System::Void InitEdge2(::UnityEngine::Rendering::Universal::TEdge* E0AE31CDB5AC59D6, ::UnityEngine::Rendering::Universal::PolyType E735BF216868489D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::TEdge*, ::UnityEngine::Rendering::Universal::PolyType))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_INITEDGE2_OFFSET))(this, E0AE31CDB5AC59D6, E735BF216868489D);
		}

		::System::Void DeleteFromAEL(::UnityEngine::Rendering::Universal::TEdge* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::TEdge*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_DELETEFROMAEL_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_CLEAR_OFFSET))(this);
		}

		::System::Boolean AddPath(::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>* F2D83719F188051F, ::UnityEngine::Rendering::Universal::PolyType E735BF216868489D, ::System::Boolean B3D47CA89DBE94CA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*, ::UnityEngine::Rendering::Universal::PolyType, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPERBASE_ADDPATH_OFFSET))(this, F2D83719F188051F, E735BF216868489D, B3D47CA89DBE94CA);
		}
	};
}
