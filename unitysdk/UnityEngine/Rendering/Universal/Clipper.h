#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ClipType.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ClipperBase.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Clipper_NodeType.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Direction.h"
#include "unitysdk/UnityEngine/Rendering/Universal/PolyFillType.h"
#include "unitysdk/UnityEngine/Rendering/Universal/IntPoint.h"

namespace System::Collections::Generic { template <typename T> class IComparer_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Rendering::Universal { class IntersectNode; }
namespace UnityEngine::Rendering::Universal { class Join; }
namespace UnityEngine::Rendering::Universal { class Maxima; }
namespace UnityEngine::Rendering::Universal { class OutPt; }
namespace UnityEngine::Rendering::Universal { class OutRec; }
namespace UnityEngine::Rendering::Universal { class PolyNode; }
namespace UnityEngine::Rendering::Universal { class PolyTree; }
namespace UnityEngine::Rendering::Universal { class TEdge; }

#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_ADDEDGETOSEL_OFFSET UNITYSDK_OFFSET(0x14E08AF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_ADDGHOSTJOIN_OFFSET UNITYSDK_OFFSET(0x14E0A120)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_ADDJOIN_OFFSET UNITYSDK_OFFSET(0x14E06440)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_ADDLOCALMAXPOLY_OFFSET UNITYSDK_OFFSET(0x14E07840)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_ADDLOCALMINPOLY_OFFSET UNITYSDK_OFFSET(0x14E07960)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_ADDOUTPT_OFFSET UNITYSDK_OFFSET(0x14E07610)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_ADDPOLYNODETOPATHS_OFFSET UNITYSDK_OFFSET(0x14E01700)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_APPENDPOLYGON_OFFSET UNITYSDK_OFFSET(0x14E0A310)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_AREA_1_OFFSET UNITYSDK_OFFSET(0x14E03760)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_AREA_2_OFFSET UNITYSDK_OFFSET(0x14E08C90)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_AREA_OFFSET UNITYSDK_OFFSET(0x14E089E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_BUILDINTERSECTLIST_OFFSET UNITYSDK_OFFSET(0x14E0A730)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_BUILDRESULT2_OFFSET UNITYSDK_OFFSET(0x14E04730)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_BUILDRESULT_OFFSET UNITYSDK_OFFSET(0x14E0C400)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_CLEANPOLYGONS_OFFSET UNITYSDK_OFFSET(0x14E0D800)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_CLEANPOLYGON_OFFSET UNITYSDK_OFFSET(0x14E07CB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_CLOSEDPATHSFROMPOLYTREE_OFFSET UNITYSDK_OFFSET(0x14E01620)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_COPYAELTOSEL_OFFSET UNITYSDK_OFFSET(0x14E0C120)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_DELETEFROMSEL_OFFSET UNITYSDK_OFFSET(0x14E0E050)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_DISPOSEALLPOLYPTS_OFFSET UNITYSDK_OFFSET(0x14E0DEC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_DISTANCEFROMLINESQRD_OFFSET UNITYSDK_OFFSET(0x14E0C190)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_DISTANCESQRD_OFFSET UNITYSDK_OFFSET(0x14E0E0B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_DOMAXIMA_OFFSET UNITYSDK_OFFSET(0x14E0D990)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_DOSIMPLEPOLYGONS_OFFSET UNITYSDK_OFFSET(0x14E04000)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_DUPOUTPT_OFFSET UNITYSDK_OFFSET(0x14E0C200)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_E2INSERTSBEFOREE1_OFFSET UNITYSDK_OFFSET(0x14E06790)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_EDGESADJACENT_OFFSET UNITYSDK_OFFSET(0x14E0C150)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_EXCLUDEOP_OFFSET UNITYSDK_OFFSET(0x14E083A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_EXECUTEINTERNAL_OFFSET UNITYSDK_OFFSET(0x14E01EF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_EXECUTE_1_OFFSET UNITYSDK_OFFSET(0x14E04540)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_EXECUTE_2_OFFSET UNITYSDK_OFFSET(0x14E0DF70)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_EXECUTE_3_OFFSET UNITYSDK_OFFSET(0x14E01950)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14E01930)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_FIRSTISBOTTOMPT_OFFSET UNITYSDK_OFFSET(0x14E0D3D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_FIXHOLELINKAGE_OFFSET UNITYSDK_OFFSET(0x14E01EA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_FIXUPFIRSTLEFTS1_OFFSET UNITYSDK_OFFSET(0x14E09E50)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_FIXUPFIRSTLEFTS2_OFFSET UNITYSDK_OFFSET(0x14E099F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_FIXUPFIRSTLEFTS3_OFFSET UNITYSDK_OFFSET(0x14E085B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_FIXUPINTERSECTIONORDER_OFFSET UNITYSDK_OFFSET(0x14E0AAC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_FIXUPOUTPOLYGON_OFFSET UNITYSDK_OFFSET(0x14E03D50)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_FIXUPOUTPOLYLINE_OFFSET UNITYSDK_OFFSET(0x14E01C10)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_GETBOTTOMPT_OFFSET UNITYSDK_OFFSET(0x14E0D2F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_GETDX_OFFSET UNITYSDK_OFFSET(0x14E0C3C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_GETHORZDIRECTION_OFFSET UNITYSDK_OFFSET(0x14E0BF70)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_GETLASTOUTPT_OFFSET UNITYSDK_OFFSET(0x14E0C050)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_GETLOWERMOSTREC_OFFSET UNITYSDK_OFFSET(0x14E08D30)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_GETMAXIMAPAIREX_OFFSET UNITYSDK_OFFSET(0x14E0AF30)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_GETMAXIMAPAIR_OFFSET UNITYSDK_OFFSET(0x14E018B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_GETNEXTINAEL_OFFSET UNITYSDK_OFFSET(0x14E0BFD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_GETOUTREC_OFFSET UNITYSDK_OFFSET(0x14E01CC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_GETOVERLAP_OFFSET UNITYSDK_OFFSET(0x14E0DFD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_GET_LASTINDEX_OFFSET UNITYSDK_OFFSET(0x14E0E290)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_GET_REVERSESOLUTION_OFFSET UNITYSDK_OFFSET(0x14E04FB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_GET_STRICTLYSIMPLE_OFFSET UNITYSDK_OFFSET(0x14E06430)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_HORZSEGMENTSOVERLAP_OFFSET UNITYSDK_OFFSET(0x14E0C010)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_INSERTEDGEINTOAEL_OFFSET UNITYSDK_OFFSET(0x14E06530)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_INSERTLOCALMINIMAINTOAEL_OFFSET UNITYSDK_OFFSET(0x14E02430)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_INSERTMAXIMA_OFFSET UNITYSDK_OFFSET(0x14E01DD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_INTERSECTEDGES_OFFSET UNITYSDK_OFFSET(0x14E06F10)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_INTERSECTNODESORT_OFFSET UNITYSDK_OFFSET(0x14E0DF40)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_INTERSECTPOINT_OFFSET UNITYSDK_OFFSET(0x14E069A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_ISCONTRIBUTING_OFFSET UNITYSDK_OFFSET(0x14E0D670)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_ISEVENODDALTFILLTYPE_OFFSET UNITYSDK_OFFSET(0x14E04DA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_ISEVENODDFILLTYPE_OFFSET UNITYSDK_OFFSET(0x14E04D70)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_ISINTERMEDIATE_OFFSET UNITYSDK_OFFSET(0x14E0AEB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_ISMAXIMA_OFFSET UNITYSDK_OFFSET(0x14E0D960)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_ISMINIMA_OFFSET UNITYSDK_OFFSET(0x14E0C380)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_JOINCOMMONEDGES_OFFSET UNITYSDK_OFFSET(0x14E03820)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_JOINHORZ_OFFSET UNITYSDK_OFFSET(0x14E0CA30)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_JOINPOINTS_OFFSET UNITYSDK_OFFSET(0x14E08DE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_MINKOWSKIDIFF_OFFSET UNITYSDK_OFFSET(0x14E0D760)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_MINKOWSKISUM_1_OFFSET UNITYSDK_OFFSET(0x14E0C6F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_MINKOWSKISUM_OFFSET UNITYSDK_OFFSET(0x14E0C2D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_MINKOWSKI_OFFSET UNITYSDK_OFFSET(0x14E053A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_OPENPATHSFROMPOLYTREE_OFFSET UNITYSDK_OFFSET(0x14E04DF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_ORIENTATION_OFFSET UNITYSDK_OFFSET(0x14E06410)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_OUTREC1RIGHTOFOUTREC2_OFFSET UNITYSDK_OFFSET(0x14E08D00)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_PARSEFIRSTLEFT_OFFSET UNITYSDK_OFFSET(0x14E04DD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_POINTCOUNT_OFFSET UNITYSDK_OFFSET(0x14E0AEF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_POINTINPOLYGON_1_OFFSET UNITYSDK_OFFSET(0x14E0E0E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_POINTINPOLYGON_OFFSET UNITYSDK_OFFSET(0x14E06870)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_POINTSARECLOSE_OFFSET UNITYSDK_OFFSET(0x14E08360)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_POLY2CONTAINSPOLY1_OFFSET UNITYSDK_OFFSET(0x14E09980)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_POLYTREETOPATHS_OFFSET UNITYSDK_OFFSET(0x14E0A650)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_POPEDGEFROMSEL_OFFSET UNITYSDK_OFFSET(0x14E08C60)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_PROCESSEDGESATTOPOFSCANBEAM_OFFSET UNITYSDK_OFFSET(0x14E02DE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_PROCESSHORIZONTALS_OFFSET UNITYSDK_OFFSET(0x14E02C20)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_PROCESSHORIZONTAL_OFFSET UNITYSDK_OFFSET(0x14E0B100)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_PROCESSINTERSECTIONS_OFFSET UNITYSDK_OFFSET(0x14E02C70)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_PROCESSINTERSECTLIST_OFFSET UNITYSDK_OFFSET(0x14E0ADA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_REVERSEPATHS_OFFSET UNITYSDK_OFFSET(0x14E0A210)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_REVERSEPOLYPTLINKS_OFFSET UNITYSDK_OFFSET(0x14E037E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_ROUND_OFFSET UNITYSDK_OFFSET(0x14E06EE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_SETHOLESTATE_OFFSET UNITYSDK_OFFSET(0x14E0AFD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_SETWINDINGCOUNT_OFFSET UNITYSDK_OFFSET(0x14E04B50)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_SET_LASTINDEX_OFFSET UNITYSDK_OFFSET(0x14E0C3F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_SET_REVERSESOLUTION_OFFSET UNITYSDK_OFFSET(0x14E06F00)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_SET_STRICTLYSIMPLE_OFFSET UNITYSDK_OFFSET(0x14E0AF20)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_SIMPLIFYPOLYGONS_OFFSET UNITYSDK_OFFSET(0x14E08B50)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_SIMPLIFYPOLYGON_OFFSET UNITYSDK_OFFSET(0x14E04FC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_SLOPESNEARCOLLINEAR_OFFSET UNITYSDK_OFFSET(0x14E083E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_SWAPPOINTS_OFFSET UNITYSDK_OFFSET(0x14E0DF90)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_SWAPPOLYINDEXES_OFFSET UNITYSDK_OFFSET(0x14E01D90)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_SWAPPOSITIONSINSEL_OFFSET UNITYSDK_OFFSET(0x14E086C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_SWAPSIDES_OFFSET UNITYSDK_OFFSET(0x14E07920)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_TOPX_OFFSET UNITYSDK_OFFSET(0x14E06E80)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_TRANSLATEPATH_OFFSET UNITYSDK_OFFSET(0x14E087D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_UPDATEOUTPTIDXS_OFFSET UNITYSDK_OFFSET(0x14E09940)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER__CTOR_OFFSET UNITYSDK_OFFSET(0x14E050D0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int Clipper_TypeDefinitionIndex = 47817;

	class Clipper : public ::UnityEngine::Rendering::Universal::ClipperBase
	{
	public:
		// static const ::System::Int32 ioReverseSolution = 0x1; // 0x0
		// static const ::System::Int32 ioStrictlySimple = 0x2; // 0x0
		// static const ::System::Int32 ioPreserveCollinear = 0x4; // 0x0
		::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::Join*>* m_GhostJoins; // 0x48
		::UnityEngine::Rendering::Universal::TEdge* m_SortedEdges; // 0x50
		::System::Collections::Generic::IComparer_1<::UnityEngine::Rendering::Universal::IntersectNode*>* m_IntersectNodeComparer; // 0x58
		::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::Join*>* m_Joins; // 0x60
		::UnityEngine::Rendering::Universal::Maxima* m_Maxima; // 0x68
		::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntersectNode*>* m_IntersectList; // 0x70
		::UnityEngine::Rendering::Universal::PolyFillType m_SubjFillType; // 0x78
		::System::Int32 _LastIndex_k__BackingField; // 0x7C
		::UnityEngine::Rendering::Universal::PolyFillType m_ClipFillType; // 0x80
		::UnityEngine::Rendering::Universal::ClipType m_ClipType; // 0x84
		::System::Boolean m_UsingPolyTree; // 0x88
		::System::Boolean m_ExecuteLocked; // 0x89
		::System::Boolean _ReverseSolution_k__BackingField; // 0x8A
		::System::Boolean _StrictlySimple_k__BackingField; // 0x8B

		::System::Void _ctor(::System::Int32 FE2BD264A40CEE58)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER__CTOR_OFFSET))(this, FE2BD264A40CEE58);
		}

		static ::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*>* ClosedPathsFromPolyTree(::UnityEngine::Rendering::Universal::PolyTree* F1803207FC767EB3)
		{
			return ((::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*>*(*)(::UnityEngine::Rendering::Universal::PolyTree*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_CLOSEDPATHSFROMPOLYTREE_OFFSET))(F1803207FC767EB3);
		}

		::UnityEngine::Rendering::Universal::TEdge* GetMaximaPair(::UnityEngine::Rendering::Universal::TEdge* E0AE31CDB5AC59D6)
		{
			return ((::UnityEngine::Rendering::Universal::TEdge*(*)(::PVOID, ::UnityEngine::Rendering::Universal::TEdge*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_GETMAXIMAPAIR_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Boolean Execute(::UnityEngine::Rendering::Universal::ClipType BF78B9F76826FCBE, ::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*>* AB8409FFFC4FDE35, ::UnityEngine::Rendering::Universal::PolyFillType E9003B6652BA23E7)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::ClipType, ::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*>*, ::UnityEngine::Rendering::Universal::PolyFillType))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_EXECUTE_OFFSET))(this, BF78B9F76826FCBE, AB8409FFFC4FDE35, E9003B6652BA23E7);
		}

		::System::Void FixupOutPolyline(::UnityEngine::Rendering::Universal::OutRec* A2AAA54760D95FEC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::OutRec*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_FIXUPOUTPOLYLINE_OFFSET))(this, A2AAA54760D95FEC);
		}

		::UnityEngine::Rendering::Universal::OutRec* GetOutRec(::System::Int32 B3851F917B499A71)
		{
			return ((::UnityEngine::Rendering::Universal::OutRec*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_GETOUTREC_OFFSET))(this, B3851F917B499A71);
		}

		static ::System::Void SwapPolyIndexes(::UnityEngine::Rendering::Universal::TEdge* E160804A057DF4C1, ::UnityEngine::Rendering::Universal::TEdge* A962135BDCF97A3B)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::TEdge*, ::UnityEngine::Rendering::Universal::TEdge*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_SWAPPOLYINDEXES_OFFSET))(E160804A057DF4C1, A962135BDCF97A3B);
		}

		::System::Void InsertMaxima(::System::Int64 E664BD8100CE59CC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_INSERTMAXIMA_OFFSET))(this, E664BD8100CE59CC);
		}

		::System::Void FixHoleLinkage(::UnityEngine::Rendering::Universal::OutRec* F010A2A0CCF511DE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::OutRec*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_FIXHOLELINKAGE_OFFSET))(this, F010A2A0CCF511DE);
		}

		::System::Boolean ExecuteInternal()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_EXECUTEINTERNAL_OFFSET))(this);
		}

		::System::Boolean Execute_1(::UnityEngine::Rendering::Universal::ClipType BF78B9F76826FCBE, ::UnityEngine::Rendering::Universal::PolyTree* F1803207FC767EB3, ::UnityEngine::Rendering::Universal::PolyFillType B66BF12FED88961B, ::UnityEngine::Rendering::Universal::PolyFillType FB7E8AD0072D3FB6)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::ClipType, ::UnityEngine::Rendering::Universal::PolyTree*, ::UnityEngine::Rendering::Universal::PolyFillType, ::UnityEngine::Rendering::Universal::PolyFillType))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_EXECUTE_1_OFFSET))(this, BF78B9F76826FCBE, F1803207FC767EB3, B66BF12FED88961B, FB7E8AD0072D3FB6);
		}

		::System::Void SetWindingCount(::UnityEngine::Rendering::Universal::TEdge* EE0EE523E2793803)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::TEdge*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_SETWINDINGCOUNT_OFFSET))(this, EE0EE523E2793803);
		}

		static ::UnityEngine::Rendering::Universal::OutRec* ParseFirstLeft(::UnityEngine::Rendering::Universal::OutRec* AF98C4ED322F2A99)
		{
			return ((::UnityEngine::Rendering::Universal::OutRec*(*)(::UnityEngine::Rendering::Universal::OutRec*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_PARSEFIRSTLEFT_OFFSET))(AF98C4ED322F2A99);
		}

		static ::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*>* OpenPathsFromPolyTree(::UnityEngine::Rendering::Universal::PolyTree* F1803207FC767EB3)
		{
			return ((::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*>*(*)(::UnityEngine::Rendering::Universal::PolyTree*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_OPENPATHSFROMPOLYTREE_OFFSET))(F1803207FC767EB3);
		}

		::System::Boolean get_ReverseSolution()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_GET_REVERSESOLUTION_OFFSET))(this);
		}

		static ::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*>* SimplifyPolygon(::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>* AE162115EB15CC12, ::UnityEngine::Rendering::Universal::PolyFillType E7A9656D446E50E7)
		{
			return ((::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*>*(*)(::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*, ::UnityEngine::Rendering::Universal::PolyFillType))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_SIMPLIFYPOLYGON_OFFSET))(AE162115EB15CC12, E7A9656D446E50E7);
		}

		static ::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*>* Minkowski(::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>* F6142D0129E5F19C, ::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>* F3750C4E81B54C2E, ::System::Boolean EF62E68D700B419E, ::System::Boolean F42F9B1358233358)
		{
			return ((::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*>*(*)(::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*, ::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_MINKOWSKI_OFFSET))(F6142D0129E5F19C, F3750C4E81B54C2E, EF62E68D700B419E, F42F9B1358233358);
		}

		::System::Boolean get_StrictlySimple()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_GET_STRICTLYSIMPLE_OFFSET))(this);
		}

		::System::Void AddJoin(::UnityEngine::Rendering::Universal::OutPt* ECC8F8F9D4885342, ::UnityEngine::Rendering::Universal::OutPt* AC009514D206AF46, ::UnityEngine::Rendering::Universal::IntPoint B4E60346860125B9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::OutPt*, ::UnityEngine::Rendering::Universal::OutPt*, ::UnityEngine::Rendering::Universal::IntPoint))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_ADDJOIN_OFFSET))(this, ECC8F8F9D4885342, AC009514D206AF46, B4E60346860125B9);
		}

		::System::Void InsertEdgeIntoAEL(::UnityEngine::Rendering::Universal::TEdge* EE0EE523E2793803, ::UnityEngine::Rendering::Universal::TEdge* EE2FC08F35CD05E7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::TEdge*, ::UnityEngine::Rendering::Universal::TEdge*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_INSERTEDGEINTOAEL_OFFSET))(this, EE0EE523E2793803, EE2FC08F35CD05E7);
		}

		static ::System::Int32 PointInPolygon(::UnityEngine::Rendering::Universal::IntPoint B63FEC634AF139AD, ::UnityEngine::Rendering::Universal::OutPt* E6B49DF44A8CE329)
		{
			return ((::System::Int32(*)(::UnityEngine::Rendering::Universal::IntPoint, ::UnityEngine::Rendering::Universal::OutPt*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_POINTINPOLYGON_OFFSET))(B63FEC634AF139AD, E6B49DF44A8CE329);
		}

		::System::Void IntersectPoint(::UnityEngine::Rendering::Universal::TEdge* E160804A057DF4C1, ::UnityEngine::Rendering::Universal::TEdge* A962135BDCF97A3B, ::UnityEngine::Rendering::Universal::IntPoint& EE6251EF4400A2D9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::TEdge*, ::UnityEngine::Rendering::Universal::TEdge*, ::UnityEngine::Rendering::Universal::IntPoint&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_INTERSECTPOINT_OFFSET))(this, E160804A057DF4C1, A962135BDCF97A3B, EE6251EF4400A2D9);
		}

		::System::Void set_ReverseSolution(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_SET_REVERSESOLUTION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void IntersectEdges(::UnityEngine::Rendering::Universal::TEdge* A3AF7F52B703F648, ::UnityEngine::Rendering::Universal::TEdge* B9AFE2B0F70FF785, ::UnityEngine::Rendering::Universal::IntPoint B63FEC634AF139AD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::TEdge*, ::UnityEngine::Rendering::Universal::TEdge*, ::UnityEngine::Rendering::Universal::IntPoint))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_INTERSECTEDGES_OFFSET))(this, A3AF7F52B703F648, B9AFE2B0F70FF785, B63FEC634AF139AD);
		}

		static ::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>* CleanPolygon(::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>* F3750C4E81B54C2E, ::System::Double A304563C19C0F5A9)
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*(*)(::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*, ::System::Double))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_CLEANPOLYGON_OFFSET))(F3750C4E81B54C2E, A304563C19C0F5A9);
		}

		::System::Void FixupFirstLefts3(::UnityEngine::Rendering::Universal::OutRec* A2D7C11CDEF046B7, ::UnityEngine::Rendering::Universal::OutRec* F676674B524F3C58)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::OutRec*, ::UnityEngine::Rendering::Universal::OutRec*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_FIXUPFIRSTLEFTS3_OFFSET))(this, A2D7C11CDEF046B7, F676674B524F3C58);
		}

		::System::Void SwapPositionsInSEL(::UnityEngine::Rendering::Universal::TEdge* E160804A057DF4C1, ::UnityEngine::Rendering::Universal::TEdge* A962135BDCF97A3B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::TEdge*, ::UnityEngine::Rendering::Universal::TEdge*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_SWAPPOSITIONSINSEL_OFFSET))(this, E160804A057DF4C1, A962135BDCF97A3B);
		}

		static ::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>* TranslatePath(::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>* F3750C4E81B54C2E, ::UnityEngine::Rendering::Universal::IntPoint E31D7B77C2E4D63C)
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*(*)(::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*, ::UnityEngine::Rendering::Universal::IntPoint))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_TRANSLATEPATH_OFFSET))(F3750C4E81B54C2E, E31D7B77C2E4D63C);
		}

		static ::System::Double Area(::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>* AE162115EB15CC12)
		{
			return ((::System::Double(*)(::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_AREA_OFFSET))(AE162115EB15CC12);
		}

		static ::System::Int64 TopX(::UnityEngine::Rendering::Universal::TEdge* EE0EE523E2793803, ::System::Int64 AFE9533D151F4BB9)
		{
			return ((::System::Int64(*)(::UnityEngine::Rendering::Universal::TEdge*, ::System::Int64))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_TOPX_OFFSET))(EE0EE523E2793803, AFE9533D151F4BB9);
		}

		::System::Void AddEdgeToSEL(::UnityEngine::Rendering::Universal::TEdge* EE0EE523E2793803)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::TEdge*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_ADDEDGETOSEL_OFFSET))(this, EE0EE523E2793803);
		}

		static ::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*>* SimplifyPolygons(::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*>* EED6BAD33BD10EFD, ::UnityEngine::Rendering::Universal::PolyFillType E7A9656D446E50E7)
		{
			return ((::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*>*(*)(::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*>*, ::UnityEngine::Rendering::Universal::PolyFillType))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_SIMPLIFYPOLYGONS_OFFSET))(EED6BAD33BD10EFD, E7A9656D446E50E7);
		}

		::System::Boolean PopEdgeFromSEL(::UnityEngine::Rendering::Universal::TEdge*& E0AE31CDB5AC59D6)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::TEdge*&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_POPEDGEFROMSEL_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Double Area_1(::UnityEngine::Rendering::Universal::OutRec* F010A2A0CCF511DE)
		{
			return ((::System::Double(*)(::PVOID, ::UnityEngine::Rendering::Universal::OutRec*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_AREA_1_OFFSET))(this, F010A2A0CCF511DE);
		}

		::System::Void JoinCommonEdges()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_JOINCOMMONEDGES_OFFSET))(this);
		}

		::System::Void AddGhostJoin(::UnityEngine::Rendering::Universal::OutPt* F37C87221F61E28E, ::UnityEngine::Rendering::Universal::IntPoint B4E60346860125B9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::OutPt*, ::UnityEngine::Rendering::Universal::IntPoint))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_ADDGHOSTJOIN_OFFSET))(this, F37C87221F61E28E, B4E60346860125B9);
		}

		static ::System::Void ReversePaths(::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*>* EED6BAD33BD10EFD)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_REVERSEPATHS_OFFSET))(EED6BAD33BD10EFD);
		}

		::System::Void AppendPolygon(::UnityEngine::Rendering::Universal::TEdge* A3AF7F52B703F648, ::UnityEngine::Rendering::Universal::TEdge* B9AFE2B0F70FF785)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::TEdge*, ::UnityEngine::Rendering::Universal::TEdge*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_APPENDPOLYGON_OFFSET))(this, A3AF7F52B703F648, B9AFE2B0F70FF785);
		}

		static ::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*>* PolyTreeToPaths(::UnityEngine::Rendering::Universal::PolyTree* F1803207FC767EB3)
		{
			return ((::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*>*(*)(::UnityEngine::Rendering::Universal::PolyTree*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_POLYTREETOPATHS_OFFSET))(F1803207FC767EB3);
		}

		::System::Boolean ProcessIntersections(::System::Int64 E63E3E96D6089456)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_PROCESSINTERSECTIONS_OFFSET))(this, E63E3E96D6089456);
		}

		::System::Boolean IsIntermediate(::UnityEngine::Rendering::Universal::TEdge* E0AE31CDB5AC59D6, ::System::Double F34907E81C50817A)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::TEdge*, ::System::Double))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_ISINTERMEDIATE_OFFSET))(this, E0AE31CDB5AC59D6, F34907E81C50817A);
		}

		::System::Boolean IsEvenOddAltFillType(::UnityEngine::Rendering::Universal::TEdge* EE0EE523E2793803)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::TEdge*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_ISEVENODDALTFILLTYPE_OFFSET))(this, EE0EE523E2793803);
		}

		::System::Void BuildResult2(::UnityEngine::Rendering::Universal::PolyTree* F1803207FC767EB3)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::PolyTree*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_BUILDRESULT2_OFFSET))(this, F1803207FC767EB3);
		}

		::System::Void set_StrictlySimple(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_SET_STRICTLYSIMPLE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Rendering::Universal::TEdge* GetMaximaPairEx(::UnityEngine::Rendering::Universal::TEdge* E0AE31CDB5AC59D6)
		{
			return ((::UnityEngine::Rendering::Universal::TEdge*(*)(::PVOID, ::UnityEngine::Rendering::Universal::TEdge*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_GETMAXIMAPAIREX_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Void SetHoleState(::UnityEngine::Rendering::Universal::TEdge* E0AE31CDB5AC59D6, ::UnityEngine::Rendering::Universal::OutRec* F010A2A0CCF511DE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::TEdge*, ::UnityEngine::Rendering::Universal::OutRec*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_SETHOLESTATE_OFFSET))(this, E0AE31CDB5AC59D6, F010A2A0CCF511DE);
		}

		::System::Void ProcessIntersectList()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_PROCESSINTERSECTLIST_OFFSET))(this);
		}

		::System::Void ProcessHorizontals()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_PROCESSHORIZONTALS_OFFSET))(this);
		}

		::System::Void ProcessHorizontal(::UnityEngine::Rendering::Universal::TEdge* A197CBC985C4D4C2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::TEdge*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_PROCESSHORIZONTAL_OFFSET))(this, A197CBC985C4D4C2);
		}

		static ::System::Void SwapSides(::UnityEngine::Rendering::Universal::TEdge* E160804A057DF4C1, ::UnityEngine::Rendering::Universal::TEdge* A962135BDCF97A3B)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::TEdge*, ::UnityEngine::Rendering::Universal::TEdge*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_SWAPSIDES_OFFSET))(E160804A057DF4C1, A962135BDCF97A3B);
		}

		::System::Boolean FixupIntersectionOrder()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_FIXUPINTERSECTIONORDER_OFFSET))(this);
		}

		static ::System::Double DistanceFromLineSqrd(::UnityEngine::Rendering::Universal::IntPoint B63FEC634AF139AD, ::UnityEngine::Rendering::Universal::IntPoint F208337426E344D5, ::UnityEngine::Rendering::Universal::IntPoint B3E95A2832FEC9FA)
		{
			return ((::System::Double(*)(::UnityEngine::Rendering::Universal::IntPoint, ::UnityEngine::Rendering::Universal::IntPoint, ::UnityEngine::Rendering::Universal::IntPoint))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_DISTANCEFROMLINESQRD_OFFSET))(B63FEC634AF139AD, F208337426E344D5, B3E95A2832FEC9FA);
		}

		::System::Void CopyAELToSEL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_COPYAELTOSEL_OFFSET))(this);
		}

		static ::System::Boolean SlopesNearCollinear(::UnityEngine::Rendering::Universal::IntPoint E51567925ECAE672, ::UnityEngine::Rendering::Universal::IntPoint BF930CEB0DD7E953, ::UnityEngine::Rendering::Universal::IntPoint ECBDA3F90C907787, ::System::Double BBBC74EA488787BB)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::Universal::IntPoint, ::UnityEngine::Rendering::Universal::IntPoint, ::UnityEngine::Rendering::Universal::IntPoint, ::System::Double))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_SLOPESNEARCOLLINEAR_OFFSET))(E51567925ECAE672, BF930CEB0DD7E953, ECBDA3F90C907787, BBBC74EA488787BB);
		}

		::System::Void AddLocalMaxPoly(::UnityEngine::Rendering::Universal::TEdge* A3AF7F52B703F648, ::UnityEngine::Rendering::Universal::TEdge* B9AFE2B0F70FF785, ::UnityEngine::Rendering::Universal::IntPoint B63FEC634AF139AD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::TEdge*, ::UnityEngine::Rendering::Universal::TEdge*, ::UnityEngine::Rendering::Universal::IntPoint))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_ADDLOCALMAXPOLY_OFFSET))(this, A3AF7F52B703F648, B9AFE2B0F70FF785, B63FEC634AF139AD);
		}

		::UnityEngine::Rendering::Universal::OutPt* DupOutPt(::UnityEngine::Rendering::Universal::OutPt* FB1B7E7D55C6DAE1, ::System::Boolean AFE718CCC91D34C5)
		{
			return ((::UnityEngine::Rendering::Universal::OutPt*(*)(::PVOID, ::UnityEngine::Rendering::Universal::OutPt*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_DUPOUTPT_OFFSET))(this, FB1B7E7D55C6DAE1, AFE718CCC91D34C5);
		}

		::System::Void DoSimplePolygons()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_DOSIMPLEPOLYGONS_OFFSET))(this);
		}

		static ::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*>* MinkowskiSum(::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>* F6142D0129E5F19C, ::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>* F3750C4E81B54C2E, ::System::Boolean B70618CD876D3ACE)
		{
			return ((::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*>*(*)(::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*, ::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_MINKOWSKISUM_OFFSET))(F6142D0129E5F19C, F3750C4E81B54C2E, B70618CD876D3ACE);
		}

		::System::Boolean IsMinima(::UnityEngine::Rendering::Universal::TEdge* E0AE31CDB5AC59D6)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::TEdge*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_ISMINIMA_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Double GetDx(::UnityEngine::Rendering::Universal::IntPoint E51567925ECAE672, ::UnityEngine::Rendering::Universal::IntPoint BF930CEB0DD7E953)
		{
			return ((::System::Double(*)(::PVOID, ::UnityEngine::Rendering::Universal::IntPoint, ::UnityEngine::Rendering::Universal::IntPoint))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_GETDX_OFFSET))(this, E51567925ECAE672, BF930CEB0DD7E953);
		}

		::System::Void set_LastIndex(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_SET_LASTINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BuildResult(::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*>* B97A102A0B7E24CE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_BUILDRESULT_OFFSET))(this, B97A102A0B7E24CE);
		}

		static ::System::Boolean PointsAreClose(::UnityEngine::Rendering::Universal::IntPoint E51567925ECAE672, ::UnityEngine::Rendering::Universal::IntPoint BF930CEB0DD7E953, ::System::Double BBBC74EA488787BB)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::Universal::IntPoint, ::UnityEngine::Rendering::Universal::IntPoint, ::System::Double))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_POINTSARECLOSE_OFFSET))(E51567925ECAE672, BF930CEB0DD7E953, BBBC74EA488787BB);
		}

		static ::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*>* MinkowskiSum_1(::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>* F6142D0129E5F19C, ::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*>* E5CD4A640A418B97, ::System::Boolean B70618CD876D3ACE)
		{
			return ((::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*>*(*)(::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*, ::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_MINKOWSKISUM_1_OFFSET))(F6142D0129E5F19C, E5CD4A640A418B97, B70618CD876D3ACE);
		}

		::System::Boolean JoinHorz(::UnityEngine::Rendering::Universal::OutPt* E248CA303C81FC96, ::UnityEngine::Rendering::Universal::OutPt* F659D442C4EBA176, ::UnityEngine::Rendering::Universal::OutPt* F974B7A7ACD60B2E, ::UnityEngine::Rendering::Universal::OutPt* FF86A8F1E12B0430, ::UnityEngine::Rendering::Universal::IntPoint F9ED04E11BEDC3D3, ::System::Boolean A463F99311CE2120)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::OutPt*, ::UnityEngine::Rendering::Universal::OutPt*, ::UnityEngine::Rendering::Universal::OutPt*, ::UnityEngine::Rendering::Universal::OutPt*, ::UnityEngine::Rendering::Universal::IntPoint, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_JOINHORZ_OFFSET))(this, E248CA303C81FC96, F659D442C4EBA176, F974B7A7ACD60B2E, FF86A8F1E12B0430, F9ED04E11BEDC3D3, A463F99311CE2120);
		}

		::System::Void GetHorzDirection(::UnityEngine::Rendering::Universal::TEdge* A05F62C407FD8825, ::UnityEngine::Rendering::Universal::Direction& EAA85E60AA6478C8, ::System::Int64& BEF2CED32BF6EAE1, ::System::Int64& A508C34AE0F60F12)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::TEdge*, ::UnityEngine::Rendering::Universal::Direction&, ::System::Int64&, ::System::Int64&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_GETHORZDIRECTION_OFFSET))(this, A05F62C407FD8825, EAA85E60AA6478C8, BEF2CED32BF6EAE1, A508C34AE0F60F12);
		}

		::System::Int32 PointCount(::UnityEngine::Rendering::Universal::OutPt* B621BF86B4253D90)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Rendering::Universal::OutPt*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_POINTCOUNT_OFFSET))(this, B621BF86B4253D90);
		}

		::System::Void BuildIntersectList(::System::Int64 E63E3E96D6089456)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_BUILDINTERSECTLIST_OFFSET))(this, E63E3E96D6089456);
		}

		::System::Void UpdateOutPtIdxs(::UnityEngine::Rendering::Universal::OutRec* A2AAA54760D95FEC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::OutRec*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_UPDATEOUTPTIDXS_OFFSET))(this, A2AAA54760D95FEC);
		}

		::UnityEngine::Rendering::Universal::OutPt* GetBottomPt(::UnityEngine::Rendering::Universal::OutPt* EFAC0033CCD5E547)
		{
			return ((::UnityEngine::Rendering::Universal::OutPt*(*)(::PVOID, ::UnityEngine::Rendering::Universal::OutPt*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_GETBOTTOMPT_OFFSET))(this, EFAC0033CCD5E547);
		}

		::UnityEngine::Rendering::Universal::OutRec* GetLowermostRec(::UnityEngine::Rendering::Universal::OutRec* AD693F6B2D206BB7, ::UnityEngine::Rendering::Universal::OutRec* B6888C478FF55C8F)
		{
			return ((::UnityEngine::Rendering::Universal::OutRec*(*)(::PVOID, ::UnityEngine::Rendering::Universal::OutRec*, ::UnityEngine::Rendering::Universal::OutRec*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_GETLOWERMOSTREC_OFFSET))(this, AD693F6B2D206BB7, B6888C478FF55C8F);
		}

		::System::Boolean IsContributing(::UnityEngine::Rendering::Universal::TEdge* EE0EE523E2793803)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::TEdge*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_ISCONTRIBUTING_OFFSET))(this, EE0EE523E2793803);
		}

		static ::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*>* MinkowskiDiff(::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>* A144D4BB59915CCB, ::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>* EA347F2166891287)
		{
			return ((::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*>*(*)(::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*, ::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_MINKOWSKIDIFF_OFFSET))(A144D4BB59915CCB, EA347F2166891287);
		}

		static ::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*>* CleanPolygons(::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*>* EED6BAD33BD10EFD, ::System::Double A304563C19C0F5A9)
		{
			return ((::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*>*(*)(::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*>*, ::System::Double))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_CLEANPOLYGONS_OFFSET))(EED6BAD33BD10EFD, A304563C19C0F5A9);
		}

		::System::Void ProcessEdgesAtTopOfScanbeam(::System::Int64 E63E3E96D6089456)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_PROCESSEDGESATTOPOFSCANBEAM_OFFSET))(this, E63E3E96D6089456);
		}

		::System::Void FixupOutPolygon(::UnityEngine::Rendering::Universal::OutRec* F010A2A0CCF511DE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::OutRec*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_FIXUPOUTPOLYGON_OFFSET))(this, F010A2A0CCF511DE);
		}

		::System::Void DisposeAllPolyPts()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_DISPOSEALLPOLYPTS_OFFSET))(this);
		}

		::System::Double Area_2(::UnityEngine::Rendering::Universal::OutPt* E6B49DF44A8CE329)
		{
			return ((::System::Double(*)(::PVOID, ::UnityEngine::Rendering::Universal::OutPt*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_AREA_2_OFFSET))(this, E6B49DF44A8CE329);
		}

		static ::System::Int32 IntersectNodeSort(::UnityEngine::Rendering::Universal::IntersectNode* A78954A025068422, ::UnityEngine::Rendering::Universal::IntersectNode* B4BA9783A5518A85)
		{
			return ((::System::Int32(*)(::UnityEngine::Rendering::Universal::IntersectNode*, ::UnityEngine::Rendering::Universal::IntersectNode*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_INTERSECTNODESORT_OFFSET))(A78954A025068422, B4BA9783A5518A85);
		}

		static ::System::Boolean Orientation(::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>* AE162115EB15CC12)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_ORIENTATION_OFFSET))(AE162115EB15CC12);
		}

		::System::Boolean EdgesAdjacent(::UnityEngine::Rendering::Universal::IntersectNode* F95A5A2B403ACF80)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::IntersectNode*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_EDGESADJACENT_OFFSET))(this, F95A5A2B403ACF80);
		}

		::System::Boolean Execute_2(::UnityEngine::Rendering::Universal::ClipType BF78B9F76826FCBE, ::UnityEngine::Rendering::Universal::PolyTree* F1803207FC767EB3, ::UnityEngine::Rendering::Universal::PolyFillType E9003B6652BA23E7)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::ClipType, ::UnityEngine::Rendering::Universal::PolyTree*, ::UnityEngine::Rendering::Universal::PolyFillType))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_EXECUTE_2_OFFSET))(this, BF78B9F76826FCBE, F1803207FC767EB3, E9003B6652BA23E7);
		}

		::System::Void SwapPoints(::UnityEngine::Rendering::Universal::IntPoint& E51567925ECAE672, ::UnityEngine::Rendering::Universal::IntPoint& BF930CEB0DD7E953)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::IntPoint&, ::UnityEngine::Rendering::Universal::IntPoint&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_SWAPPOINTS_OFFSET))(this, E51567925ECAE672, BF930CEB0DD7E953);
		}

		::System::Boolean FirstIsBottomPt(::UnityEngine::Rendering::Universal::OutPt* ACF59013597B45D3, ::UnityEngine::Rendering::Universal::OutPt* A58667FE0A597C62)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::OutPt*, ::UnityEngine::Rendering::Universal::OutPt*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_FIRSTISBOTTOMPT_OFFSET))(this, ACF59013597B45D3, A58667FE0A597C62);
		}

		::UnityEngine::Rendering::Universal::OutPt* GetLastOutPt(::UnityEngine::Rendering::Universal::TEdge* E0AE31CDB5AC59D6)
		{
			return ((::UnityEngine::Rendering::Universal::OutPt*(*)(::PVOID, ::UnityEngine::Rendering::Universal::TEdge*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_GETLASTOUTPT_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Boolean JoinPoints(::UnityEngine::Rendering::Universal::Join* E529A3C82D2B0608, ::UnityEngine::Rendering::Universal::OutRec* AD693F6B2D206BB7, ::UnityEngine::Rendering::Universal::OutRec* B6888C478FF55C8F)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::Join*, ::UnityEngine::Rendering::Universal::OutRec*, ::UnityEngine::Rendering::Universal::OutRec*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_JOINPOINTS_OFFSET))(this, E529A3C82D2B0608, AD693F6B2D206BB7, B6888C478FF55C8F);
		}

		::System::Void DeleteFromSEL(::UnityEngine::Rendering::Universal::TEdge* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::TEdge*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_DELETEFROMSEL_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		static ::System::Double DistanceSqrd(::UnityEngine::Rendering::Universal::IntPoint E51567925ECAE672, ::UnityEngine::Rendering::Universal::IntPoint BF930CEB0DD7E953)
		{
			return ((::System::Double(*)(::UnityEngine::Rendering::Universal::IntPoint, ::UnityEngine::Rendering::Universal::IntPoint))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_DISTANCESQRD_OFFSET))(E51567925ECAE672, BF930CEB0DD7E953);
		}

		::System::Boolean OutRec1RightOfOutRec2(::UnityEngine::Rendering::Universal::OutRec* AD693F6B2D206BB7, ::UnityEngine::Rendering::Universal::OutRec* B6888C478FF55C8F)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::OutRec*, ::UnityEngine::Rendering::Universal::OutRec*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_OUTREC1RIGHTOFOUTREC2_OFFSET))(this, AD693F6B2D206BB7, B6888C478FF55C8F);
		}

		static ::System::Int32 PointInPolygon_1(::UnityEngine::Rendering::Universal::IntPoint B63FEC634AF139AD, ::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>* F3750C4E81B54C2E)
		{
			return ((::System::Int32(*)(::UnityEngine::Rendering::Universal::IntPoint, ::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_POINTINPOLYGON_1_OFFSET))(B63FEC634AF139AD, F3750C4E81B54C2E);
		}

		static ::System::Int64 Round(::System::Double E195662459BB85EA)
		{
			return ((::System::Int64(*)(::System::Double))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_ROUND_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void AddPolyNodeToPaths(::UnityEngine::Rendering::Universal::PolyNode* BD83E60DE935AA04, ::UnityEngine::Rendering::Universal::Clipper_NodeType B49AEAB50F921074, ::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*>* E5CD4A640A418B97)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::PolyNode*, ::UnityEngine::Rendering::Universal::Clipper_NodeType, ::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_ADDPOLYNODETOPATHS_OFFSET))(BD83E60DE935AA04, B49AEAB50F921074, E5CD4A640A418B97);
		}

		::System::Boolean E2InsertsBeforeE1(::UnityEngine::Rendering::Universal::TEdge* A3AF7F52B703F648, ::UnityEngine::Rendering::Universal::TEdge* B9AFE2B0F70FF785)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::TEdge*, ::UnityEngine::Rendering::Universal::TEdge*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_E2INSERTSBEFOREE1_OFFSET))(this, A3AF7F52B703F648, B9AFE2B0F70FF785);
		}

		::UnityEngine::Rendering::Universal::OutPt* AddLocalMinPoly(::UnityEngine::Rendering::Universal::TEdge* A3AF7F52B703F648, ::UnityEngine::Rendering::Universal::TEdge* B9AFE2B0F70FF785, ::UnityEngine::Rendering::Universal::IntPoint B63FEC634AF139AD)
		{
			return ((::UnityEngine::Rendering::Universal::OutPt*(*)(::PVOID, ::UnityEngine::Rendering::Universal::TEdge*, ::UnityEngine::Rendering::Universal::TEdge*, ::UnityEngine::Rendering::Universal::IntPoint))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_ADDLOCALMINPOLY_OFFSET))(this, A3AF7F52B703F648, B9AFE2B0F70FF785, B63FEC634AF139AD);
		}

		::System::Void ReversePolyPtLinks(::UnityEngine::Rendering::Universal::OutPt* EFAC0033CCD5E547)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::OutPt*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_REVERSEPOLYPTLINKS_OFFSET))(this, EFAC0033CCD5E547);
		}

		static ::UnityEngine::Rendering::Universal::OutPt* ExcludeOp(::UnityEngine::Rendering::Universal::OutPt* E6B49DF44A8CE329)
		{
			return ((::UnityEngine::Rendering::Universal::OutPt*(*)(::UnityEngine::Rendering::Universal::OutPt*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_EXCLUDEOP_OFFSET))(E6B49DF44A8CE329);
		}

		::System::Boolean IsEvenOddFillType(::UnityEngine::Rendering::Universal::TEdge* EE0EE523E2793803)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::TEdge*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_ISEVENODDFILLTYPE_OFFSET))(this, EE0EE523E2793803);
		}

		::System::Boolean HorzSegmentsOverlap(::System::Int64 A90D75E82B717176, ::System::Int64 F8C99F91B311D2C1, ::System::Int64 A7C628EC8053A44B, ::System::Int64 F24C21B0306E0CCF)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int64, ::System::Int64, ::System::Int64, ::System::Int64))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_HORZSEGMENTSOVERLAP_OFFSET))(this, A90D75E82B717176, F8C99F91B311D2C1, A7C628EC8053A44B, F24C21B0306E0CCF);
		}

		::System::Boolean Execute_3(::UnityEngine::Rendering::Universal::ClipType BF78B9F76826FCBE, ::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*>* AB8409FFFC4FDE35, ::UnityEngine::Rendering::Universal::PolyFillType B66BF12FED88961B, ::UnityEngine::Rendering::Universal::PolyFillType FB7E8AD0072D3FB6)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::ClipType, ::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::IntPoint>*>*, ::UnityEngine::Rendering::Universal::PolyFillType, ::UnityEngine::Rendering::Universal::PolyFillType))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_EXECUTE_3_OFFSET))(this, BF78B9F76826FCBE, AB8409FFFC4FDE35, B66BF12FED88961B, FB7E8AD0072D3FB6);
		}

		::System::Void FixupFirstLefts1(::UnityEngine::Rendering::Universal::OutRec* A2D7C11CDEF046B7, ::UnityEngine::Rendering::Universal::OutRec* F676674B524F3C58)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::OutRec*, ::UnityEngine::Rendering::Universal::OutRec*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_FIXUPFIRSTLEFTS1_OFFSET))(this, A2D7C11CDEF046B7, F676674B524F3C58);
		}

		::System::Int32 get_LastIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_GET_LASTINDEX_OFFSET))(this);
		}

		::System::Void DoMaxima(::UnityEngine::Rendering::Universal::TEdge* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::TEdge*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_DOMAXIMA_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		static ::System::Boolean Poly2ContainsPoly1(::UnityEngine::Rendering::Universal::OutPt* BF40A1C2DCF76C73, ::UnityEngine::Rendering::Universal::OutPt* EAF06C62986474C1)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::Universal::OutPt*, ::UnityEngine::Rendering::Universal::OutPt*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_POLY2CONTAINSPOLY1_OFFSET))(BF40A1C2DCF76C73, EAF06C62986474C1);
		}

		::UnityEngine::Rendering::Universal::TEdge* GetNextInAEL(::UnityEngine::Rendering::Universal::TEdge* E0AE31CDB5AC59D6, ::UnityEngine::Rendering::Universal::Direction E381C3073268E44F)
		{
			return ((::UnityEngine::Rendering::Universal::TEdge*(*)(::PVOID, ::UnityEngine::Rendering::Universal::TEdge*, ::UnityEngine::Rendering::Universal::Direction))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_GETNEXTINAEL_OFFSET))(this, E0AE31CDB5AC59D6, E381C3073268E44F);
		}

		::System::Void FixupFirstLefts2(::UnityEngine::Rendering::Universal::OutRec* FDF9EB52BA59739B, ::UnityEngine::Rendering::Universal::OutRec* FD2901578C0609B8)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::OutRec*, ::UnityEngine::Rendering::Universal::OutRec*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_FIXUPFIRSTLEFTS2_OFFSET))(this, FDF9EB52BA59739B, FD2901578C0609B8);
		}

		::System::Void InsertLocalMinimaIntoAEL(::System::Int64 E236DADC0C230F38)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_INSERTLOCALMINIMAINTOAEL_OFFSET))(this, E236DADC0C230F38);
		}

		::System::Boolean IsMaxima(::UnityEngine::Rendering::Universal::TEdge* E0AE31CDB5AC59D6, ::System::Double F34907E81C50817A)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::TEdge*, ::System::Double))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_ISMAXIMA_OFFSET))(this, E0AE31CDB5AC59D6, F34907E81C50817A);
		}

		::System::Boolean GetOverlap(::System::Int64 E542D3CF36DFCF59, ::System::Int64 A5DF7EE24B8439FB, ::System::Int64 F3BF185D2F933A04, ::System::Int64 F6A426A0808FBD25, ::System::Int64& BEF2CED32BF6EAE1, ::System::Int64& A508C34AE0F60F12)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int64, ::System::Int64, ::System::Int64, ::System::Int64, ::System::Int64&, ::System::Int64&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_GETOVERLAP_OFFSET))(this, E542D3CF36DFCF59, A5DF7EE24B8439FB, F3BF185D2F933A04, F6A426A0808FBD25, BEF2CED32BF6EAE1, A508C34AE0F60F12);
		}

		::UnityEngine::Rendering::Universal::OutPt* AddOutPt(::UnityEngine::Rendering::Universal::TEdge* E0AE31CDB5AC59D6, ::UnityEngine::Rendering::Universal::IntPoint B63FEC634AF139AD)
		{
			return ((::UnityEngine::Rendering::Universal::OutPt*(*)(::PVOID, ::UnityEngine::Rendering::Universal::TEdge*, ::UnityEngine::Rendering::Universal::IntPoint))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPER_ADDOUTPT_OFFSET))(this, E0AE31CDB5AC59D6, B63FEC634AF139AD);
		}
	};
}
