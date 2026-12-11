#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cinemachine/ClipperLib_ClipType.h"
#include "unitysdk/Cinemachine/ClipperLib_ClipperBase.h"
#include "unitysdk/Cinemachine/ClipperLib_Direction.h"
#include "unitysdk/Cinemachine/ClipperLib_PolyFillType.h"
#include "unitysdk/Cinemachine/ClipperLib_IntPoint.h"

namespace Cinemachine { class ClipperLib_IntersectNode; }
namespace Cinemachine { class ClipperLib_Join; }
namespace Cinemachine { class ClipperLib_Maxima; }
namespace Cinemachine { class ClipperLib_OutPt; }
namespace Cinemachine { class ClipperLib_OutRec; }
namespace Cinemachine { class ClipperLib_TEdge; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IComparer_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CINEMACHINE_CLIPPERLIB_CLIPPER_ADDEDGETOSEL_OFFSET UNITYSDK_OFFSET(0xD86C600)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_ADDGHOSTJOIN_OFFSET UNITYSDK_OFFSET(0xD86BB90)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_ADDJOIN_OFFSET UNITYSDK_OFFSET(0xD86BAB0)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_ADDLOCALMAXPOLY_OFFSET UNITYSDK_OFFSET(0xD86CF10)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_ADDLOCALMINPOLY_OFFSET UNITYSDK_OFFSET(0xD86C380)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_ADDOUTPT_OFFSET UNITYSDK_OFFSET(0xD86C190)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_APPENDPOLYGON_OFFSET UNITYSDK_OFFSET(0xD86CFC0)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_AREA_1_OFFSET UNITYSDK_OFFSET(0xD86AB80)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_AREA_2_OFFSET UNITYSDK_OFFSET(0xD86D7B0)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_AREA_OFFSET UNITYSDK_OFFSET(0xD86F910)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_BUILDINTERSECTLIST_OFFSET UNITYSDK_OFFSET(0xD86E8E0)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_BUILDRESULT_OFFSET UNITYSDK_OFFSET(0xD8699D0)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_COPYAELTOSEL_OFFSET UNITYSDK_OFFSET(0xD86CDD0)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_DISPOSEALLPOLYPTS_OFFSET UNITYSDK_OFFSET(0xD86BA30)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_DOMAXIMA_OFFSET UNITYSDK_OFFSET(0xD86F440)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_DOSIMPLEPOLYGONS_OFFSET UNITYSDK_OFFSET(0xD86B400)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_DUPOUTPT_OFFSET UNITYSDK_OFFSET(0xD86FA50)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_E2INSERTSBEFOREE1_OFFSET UNITYSDK_OFFSET(0xD86CBF0)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_EDGESADJACENT_OFFSET UNITYSDK_OFFSET(0xD86F3E0)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_EXECUTEINTERNAL_OFFSET UNITYSDK_OFFSET(0xD869410)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_EXECUTE_OFFSET UNITYSDK_OFFSET(0xD869160)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_FIRSTISBOTTOMPT_OFFSET UNITYSDK_OFFSET(0xD86D510)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_FIXUPFIRSTLEFTS1_OFFSET UNITYSDK_OFFSET(0xD871060)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_FIXUPFIRSTLEFTS2_OFFSET UNITYSDK_OFFSET(0xD871350)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_FIXUPFIRSTLEFTS3_OFFSET UNITYSDK_OFFSET(0xD8717B0)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_FIXUPINTERSECTIONORDER_OFFSET UNITYSDK_OFFSET(0xD86EC10)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_FIXUPOUTPOLYGON_OFFSET UNITYSDK_OFFSET(0xD86B1B0)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_FIXUPOUTPOLYLINE_OFFSET UNITYSDK_OFFSET(0xD86B120)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_GETBOTTOMPT_OFFSET UNITYSDK_OFFSET(0xD86D820)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_GETDX_OFFSET UNITYSDK_OFFSET(0xD86D4E0)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_GETHORZDIRECTION_OFFSET UNITYSDK_OFFSET(0xD86E6B0)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_GETLASTOUTPT_OFFSET UNITYSDK_OFFSET(0xD86D420)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_GETLOWERMOSTREC_OFFSET UNITYSDK_OFFSET(0xD86D900)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_GETMAXIMAPAIREX_OFFSET UNITYSDK_OFFSET(0xD86E840)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_GETMAXIMAPAIR_OFFSET UNITYSDK_OFFSET(0xD86E710)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_GETNEXTINAEL_OFFSET UNITYSDK_OFFSET(0xD86E790)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_GETOUTREC_OFFSET UNITYSDK_OFFSET(0xD86D9E0)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_GETOVERLAP_OFFSET UNITYSDK_OFFSET(0xD86FB10)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_GET_REVERSESOLUTION_OFFSET UNITYSDK_OFFSET(0xD869120)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_GET_STRICTLYSIMPLE_OFFSET UNITYSDK_OFFSET(0xD869140)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_HORZSEGMENTSOVERLAP_OFFSET UNITYSDK_OFFSET(0xD86C660)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_INSERTEDGEINTOAEL_OFFSET UNITYSDK_OFFSET(0xD86BC60)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_INSERTLOCALMINIMAINTOAEL_OFFSET UNITYSDK_OFFSET(0xD869C70)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_INSERTMAXIMA_OFFSET UNITYSDK_OFFSET(0xD869050)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_INTERSECTEDGES_OFFSET UNITYSDK_OFFSET(0xD86C690)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_INTERSECTPOINT_OFFSET UNITYSDK_OFFSET(0xD86EFE0)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_ISCONTRIBUTING_OFFSET UNITYSDK_OFFSET(0xD86C0B0)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_ISEVENODDALTFILLTYPE_OFFSET UNITYSDK_OFFSET(0xD86CD60)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_ISEVENODDFILLTYPE_OFFSET UNITYSDK_OFFSET(0xD86CD30)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_ISINTERMEDIATE_OFFSET UNITYSDK_OFFSET(0xD86E800)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_ISMAXIMA_OFFSET UNITYSDK_OFFSET(0xD86E7D0)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_JOINCOMMONEDGES_OFFSET UNITYSDK_OFFSET(0xD86AC40)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_JOINHORZ_OFFSET UNITYSDK_OFFSET(0xD86FB90)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_JOINPOINTS_OFFSET UNITYSDK_OFFSET(0xD870380)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_ORIENTATION_OFFSET UNITYSDK_OFFSET(0xD86F8F0)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_OUTREC1RIGHTOFOUTREC2_OFFSET UNITYSDK_OFFSET(0xD86D9B0)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_PARSEFIRSTLEFT_OFFSET UNITYSDK_OFFSET(0xD871330)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_POINTCOUNT_OFFSET UNITYSDK_OFFSET(0xD86FA20)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_POINTINPOLYGON_1_OFFSET UNITYSDK_OFFSET(0xD870ED0)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_POINTINPOLYGON_OFFSET UNITYSDK_OFFSET(0xD870D20)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_POLY2CONTAINSPOLY1_OFFSET UNITYSDK_OFFSET(0xD871000)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_POPEDGEFROMSEL_OFFSET UNITYSDK_OFFSET(0xD86CD90)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_PROCESSEDGESATTOPOFSCANBEAM_OFFSET UNITYSDK_OFFSET(0xD86A540)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_PROCESSHORIZONTALS_OFFSET UNITYSDK_OFFSET(0xD86A380)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_PROCESSHORIZONTAL_OFFSET UNITYSDK_OFFSET(0xD86DB20)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_PROCESSINTERSECTIONS_OFFSET UNITYSDK_OFFSET(0xD86A3D0)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_PROCESSINTERSECTLIST_OFFSET UNITYSDK_OFFSET(0xD86EEF0)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_REVERSEPOLYPTLINKS_OFFSET UNITYSDK_OFFSET(0xD86AC00)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_ROUND_OFFSET UNITYSDK_OFFSET(0xD86F420)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_SETHOLESTATE_OFFSET UNITYSDK_OFFSET(0xD86D2F0)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_SETWINDINGCOUNT_OFFSET UNITYSDK_OFFSET(0xD86BEB0)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_SET_REVERSESOLUTION_OFFSET UNITYSDK_OFFSET(0xD869130)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_SET_STRICTLYSIMPLE_OFFSET UNITYSDK_OFFSET(0xD869150)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_SWAPPOLYINDEXES_OFFSET UNITYSDK_OFFSET(0xD86DAE0)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_SWAPPOSITIONSINSEL_OFFSET UNITYSDK_OFFSET(0xD86CE00)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_SWAPSIDES_OFFSET UNITYSDK_OFFSET(0xD86DAB0)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_TOPX_OFFSET UNITYSDK_OFFSET(0xD86CCD0)
#define CINEMACHINE_CLIPPERLIB_CLIPPER_UPDATEOUTPTIDXS_OFFSET UNITYSDK_OFFSET(0xD8718C0)
#define CINEMACHINE_CLIPPERLIB_CLIPPER__CTOR_OFFSET UNITYSDK_OFFSET(0xD868CD0)

namespace Cinemachine
{
	inline static constexpr unsigned int ClipperLib_Clipper_TypeDefinitionIndex = 57040;

	class ClipperLib_Clipper : public ::Cinemachine::ClipperLib_ClipperBase
	{
	public:
		::Cinemachine::ClipperLib_TEdge* m_SortedEdges; // 0x48
		::System::Collections::Generic::List_1<::System::Object*>* m_GhostJoins; // 0x50
		::Cinemachine::ClipperLib_Maxima* m_Maxima; // 0x58
		::System::Collections::Generic::IComparer_1<::System::Object*>* m_IntersectNodeComparer; // 0x60
		::System::Collections::Generic::List_1<::System::Object*>* m_IntersectList; // 0x68
		::System::Collections::Generic::List_1<::System::Object*>* m_Joins; // 0x70
		::Cinemachine::ClipperLib_PolyFillType m_ClipFillType; // 0x78
		::Cinemachine::ClipperLib_ClipType m_ClipType; // 0x7C
		::System::Boolean m_UsingPolyTree; // 0x80
		::System::Boolean m_ExecuteLocked; // 0x81
		::System::Boolean _StrictlySimple_k__BackingField; // 0x82
		::System::Boolean _ReverseSolution_k__BackingField; // 0x83
		::Cinemachine::ClipperLib_PolyFillType m_SubjFillType; // 0x84

		::System::Void _ctor(::System::Int32 FE2BD264A40CEE58)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER__CTOR_OFFSET))(this, FE2BD264A40CEE58);
		}

		::System::Void InsertMaxima(::System::Int64 E664BD8100CE59CC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_INSERTMAXIMA_OFFSET))(this, E664BD8100CE59CC);
		}

		::System::Boolean get_ReverseSolution()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_GET_REVERSESOLUTION_OFFSET))(this);
		}

		::System::Void set_ReverseSolution(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_SET_REVERSESOLUTION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_StrictlySimple()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_GET_STRICTLYSIMPLE_OFFSET))(this);
		}

		::System::Void set_StrictlySimple(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_SET_STRICTLYSIMPLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Execute(::Cinemachine::ClipperLib_ClipType BF78B9F76826FCBE, ::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::Object*>*>* AB8409FFFC4FDE35, ::Cinemachine::ClipperLib_PolyFillType B66BF12FED88961B, ::Cinemachine::ClipperLib_PolyFillType FB7E8AD0072D3FB6)
		{
			return ((::System::Boolean(*)(::PVOID, ::Cinemachine::ClipperLib_ClipType, ::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::Object*>*>*, ::Cinemachine::ClipperLib_PolyFillType, ::Cinemachine::ClipperLib_PolyFillType))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_EXECUTE_OFFSET))(this, BF78B9F76826FCBE, AB8409FFFC4FDE35, B66BF12FED88961B, FB7E8AD0072D3FB6);
		}

		::System::Boolean ExecuteInternal()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_EXECUTEINTERNAL_OFFSET))(this);
		}

		::System::Void DisposeAllPolyPts()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_DISPOSEALLPOLYPTS_OFFSET))(this);
		}

		::System::Void AddJoin(::Cinemachine::ClipperLib_OutPt* ECC8F8F9D4885342, ::Cinemachine::ClipperLib_OutPt* AC009514D206AF46, ::Cinemachine::ClipperLib_IntPoint B4E60346860125B9)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::ClipperLib_OutPt*, ::Cinemachine::ClipperLib_OutPt*, ::Cinemachine::ClipperLib_IntPoint))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_ADDJOIN_OFFSET))(this, ECC8F8F9D4885342, AC009514D206AF46, B4E60346860125B9);
		}

		::System::Void AddGhostJoin(::Cinemachine::ClipperLib_OutPt* F37C87221F61E28E, ::Cinemachine::ClipperLib_IntPoint B4E60346860125B9)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::ClipperLib_OutPt*, ::Cinemachine::ClipperLib_IntPoint))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_ADDGHOSTJOIN_OFFSET))(this, F37C87221F61E28E, B4E60346860125B9);
		}

		::System::Void InsertLocalMinimaIntoAEL(::System::Int64 E236DADC0C230F38)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_INSERTLOCALMINIMAINTOAEL_OFFSET))(this, E236DADC0C230F38);
		}

		::System::Void InsertEdgeIntoAEL(::Cinemachine::ClipperLib_TEdge* EE0EE523E2793803, ::Cinemachine::ClipperLib_TEdge* EE2FC08F35CD05E7)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::ClipperLib_TEdge*, ::Cinemachine::ClipperLib_TEdge*))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_INSERTEDGEINTOAEL_OFFSET))(this, EE0EE523E2793803, EE2FC08F35CD05E7);
		}

		::System::Boolean E2InsertsBeforeE1(::Cinemachine::ClipperLib_TEdge* A3AF7F52B703F648, ::Cinemachine::ClipperLib_TEdge* B9AFE2B0F70FF785)
		{
			return ((::System::Boolean(*)(::PVOID, ::Cinemachine::ClipperLib_TEdge*, ::Cinemachine::ClipperLib_TEdge*))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_E2INSERTSBEFOREE1_OFFSET))(this, A3AF7F52B703F648, B9AFE2B0F70FF785);
		}

		::System::Boolean IsEvenOddFillType(::Cinemachine::ClipperLib_TEdge* EE0EE523E2793803)
		{
			return ((::System::Boolean(*)(::PVOID, ::Cinemachine::ClipperLib_TEdge*))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_ISEVENODDFILLTYPE_OFFSET))(this, EE0EE523E2793803);
		}

		::System::Boolean IsEvenOddAltFillType(::Cinemachine::ClipperLib_TEdge* EE0EE523E2793803)
		{
			return ((::System::Boolean(*)(::PVOID, ::Cinemachine::ClipperLib_TEdge*))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_ISEVENODDALTFILLTYPE_OFFSET))(this, EE0EE523E2793803);
		}

		::System::Boolean IsContributing(::Cinemachine::ClipperLib_TEdge* EE0EE523E2793803)
		{
			return ((::System::Boolean(*)(::PVOID, ::Cinemachine::ClipperLib_TEdge*))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_ISCONTRIBUTING_OFFSET))(this, EE0EE523E2793803);
		}

		::System::Void SetWindingCount(::Cinemachine::ClipperLib_TEdge* EE0EE523E2793803)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::ClipperLib_TEdge*))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_SETWINDINGCOUNT_OFFSET))(this, EE0EE523E2793803);
		}

		::System::Void AddEdgeToSEL(::Cinemachine::ClipperLib_TEdge* EE0EE523E2793803)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::ClipperLib_TEdge*))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_ADDEDGETOSEL_OFFSET))(this, EE0EE523E2793803);
		}

		::System::Boolean PopEdgeFromSEL(::Cinemachine::ClipperLib_TEdge*& E0AE31CDB5AC59D6)
		{
			return ((::System::Boolean(*)(::PVOID, ::Cinemachine::ClipperLib_TEdge*&))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_POPEDGEFROMSEL_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Void CopyAELToSEL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_COPYAELTOSEL_OFFSET))(this);
		}

		::System::Void SwapPositionsInSEL(::Cinemachine::ClipperLib_TEdge* E160804A057DF4C1, ::Cinemachine::ClipperLib_TEdge* A962135BDCF97A3B)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::ClipperLib_TEdge*, ::Cinemachine::ClipperLib_TEdge*))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_SWAPPOSITIONSINSEL_OFFSET))(this, E160804A057DF4C1, A962135BDCF97A3B);
		}

		::System::Void AddLocalMaxPoly(::Cinemachine::ClipperLib_TEdge* A3AF7F52B703F648, ::Cinemachine::ClipperLib_TEdge* B9AFE2B0F70FF785, ::Cinemachine::ClipperLib_IntPoint B63FEC634AF139AD)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::ClipperLib_TEdge*, ::Cinemachine::ClipperLib_TEdge*, ::Cinemachine::ClipperLib_IntPoint))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_ADDLOCALMAXPOLY_OFFSET))(this, A3AF7F52B703F648, B9AFE2B0F70FF785, B63FEC634AF139AD);
		}

		::Cinemachine::ClipperLib_OutPt* AddLocalMinPoly(::Cinemachine::ClipperLib_TEdge* A3AF7F52B703F648, ::Cinemachine::ClipperLib_TEdge* B9AFE2B0F70FF785, ::Cinemachine::ClipperLib_IntPoint B63FEC634AF139AD)
		{
			return ((::Cinemachine::ClipperLib_OutPt*(*)(::PVOID, ::Cinemachine::ClipperLib_TEdge*, ::Cinemachine::ClipperLib_TEdge*, ::Cinemachine::ClipperLib_IntPoint))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_ADDLOCALMINPOLY_OFFSET))(this, A3AF7F52B703F648, B9AFE2B0F70FF785, B63FEC634AF139AD);
		}

		::Cinemachine::ClipperLib_OutPt* AddOutPt(::Cinemachine::ClipperLib_TEdge* E0AE31CDB5AC59D6, ::Cinemachine::ClipperLib_IntPoint B63FEC634AF139AD)
		{
			return ((::Cinemachine::ClipperLib_OutPt*(*)(::PVOID, ::Cinemachine::ClipperLib_TEdge*, ::Cinemachine::ClipperLib_IntPoint))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_ADDOUTPT_OFFSET))(this, E0AE31CDB5AC59D6, B63FEC634AF139AD);
		}

		::Cinemachine::ClipperLib_OutPt* GetLastOutPt(::Cinemachine::ClipperLib_TEdge* E0AE31CDB5AC59D6)
		{
			return ((::Cinemachine::ClipperLib_OutPt*(*)(::PVOID, ::Cinemachine::ClipperLib_TEdge*))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_GETLASTOUTPT_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Boolean HorzSegmentsOverlap(::System::Int64 A90D75E82B717176, ::System::Int64 F8C99F91B311D2C1, ::System::Int64 A7C628EC8053A44B, ::System::Int64 F24C21B0306E0CCF)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int64, ::System::Int64, ::System::Int64, ::System::Int64))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_HORZSEGMENTSOVERLAP_OFFSET))(this, A90D75E82B717176, F8C99F91B311D2C1, A7C628EC8053A44B, F24C21B0306E0CCF);
		}

		::System::Void SetHoleState(::Cinemachine::ClipperLib_TEdge* E0AE31CDB5AC59D6, ::Cinemachine::ClipperLib_OutRec* F010A2A0CCF511DE)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::ClipperLib_TEdge*, ::Cinemachine::ClipperLib_OutRec*))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_SETHOLESTATE_OFFSET))(this, E0AE31CDB5AC59D6, F010A2A0CCF511DE);
		}

		::System::Double GetDx(::Cinemachine::ClipperLib_IntPoint E51567925ECAE672, ::Cinemachine::ClipperLib_IntPoint BF930CEB0DD7E953)
		{
			return ((::System::Double(*)(::PVOID, ::Cinemachine::ClipperLib_IntPoint, ::Cinemachine::ClipperLib_IntPoint))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_GETDX_OFFSET))(this, E51567925ECAE672, BF930CEB0DD7E953);
		}

		::System::Boolean FirstIsBottomPt(::Cinemachine::ClipperLib_OutPt* ACF59013597B45D3, ::Cinemachine::ClipperLib_OutPt* A58667FE0A597C62)
		{
			return ((::System::Boolean(*)(::PVOID, ::Cinemachine::ClipperLib_OutPt*, ::Cinemachine::ClipperLib_OutPt*))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_FIRSTISBOTTOMPT_OFFSET))(this, ACF59013597B45D3, A58667FE0A597C62);
		}

		::Cinemachine::ClipperLib_OutPt* GetBottomPt(::Cinemachine::ClipperLib_OutPt* EFAC0033CCD5E547)
		{
			return ((::Cinemachine::ClipperLib_OutPt*(*)(::PVOID, ::Cinemachine::ClipperLib_OutPt*))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_GETBOTTOMPT_OFFSET))(this, EFAC0033CCD5E547);
		}

		::Cinemachine::ClipperLib_OutRec* GetLowermostRec(::Cinemachine::ClipperLib_OutRec* AD693F6B2D206BB7, ::Cinemachine::ClipperLib_OutRec* B6888C478FF55C8F)
		{
			return ((::Cinemachine::ClipperLib_OutRec*(*)(::PVOID, ::Cinemachine::ClipperLib_OutRec*, ::Cinemachine::ClipperLib_OutRec*))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_GETLOWERMOSTREC_OFFSET))(this, AD693F6B2D206BB7, B6888C478FF55C8F);
		}

		::System::Boolean OutRec1RightOfOutRec2(::Cinemachine::ClipperLib_OutRec* AD693F6B2D206BB7, ::Cinemachine::ClipperLib_OutRec* B6888C478FF55C8F)
		{
			return ((::System::Boolean(*)(::PVOID, ::Cinemachine::ClipperLib_OutRec*, ::Cinemachine::ClipperLib_OutRec*))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_OUTREC1RIGHTOFOUTREC2_OFFSET))(this, AD693F6B2D206BB7, B6888C478FF55C8F);
		}

		::Cinemachine::ClipperLib_OutRec* GetOutRec(::System::Int32 B3851F917B499A71)
		{
			return ((::Cinemachine::ClipperLib_OutRec*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_GETOUTREC_OFFSET))(this, B3851F917B499A71);
		}

		::System::Void AppendPolygon(::Cinemachine::ClipperLib_TEdge* A3AF7F52B703F648, ::Cinemachine::ClipperLib_TEdge* B9AFE2B0F70FF785)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::ClipperLib_TEdge*, ::Cinemachine::ClipperLib_TEdge*))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_APPENDPOLYGON_OFFSET))(this, A3AF7F52B703F648, B9AFE2B0F70FF785);
		}

		::System::Void ReversePolyPtLinks(::Cinemachine::ClipperLib_OutPt* EFAC0033CCD5E547)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::ClipperLib_OutPt*))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_REVERSEPOLYPTLINKS_OFFSET))(this, EFAC0033CCD5E547);
		}

		static ::System::Void SwapSides(::Cinemachine::ClipperLib_TEdge* E160804A057DF4C1, ::Cinemachine::ClipperLib_TEdge* A962135BDCF97A3B)
		{
			return ((::System::Void(*)(::Cinemachine::ClipperLib_TEdge*, ::Cinemachine::ClipperLib_TEdge*))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_SWAPSIDES_OFFSET))(E160804A057DF4C1, A962135BDCF97A3B);
		}

		static ::System::Void SwapPolyIndexes(::Cinemachine::ClipperLib_TEdge* E160804A057DF4C1, ::Cinemachine::ClipperLib_TEdge* A962135BDCF97A3B)
		{
			return ((::System::Void(*)(::Cinemachine::ClipperLib_TEdge*, ::Cinemachine::ClipperLib_TEdge*))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_SWAPPOLYINDEXES_OFFSET))(E160804A057DF4C1, A962135BDCF97A3B);
		}

		::System::Void IntersectEdges(::Cinemachine::ClipperLib_TEdge* A3AF7F52B703F648, ::Cinemachine::ClipperLib_TEdge* B9AFE2B0F70FF785, ::Cinemachine::ClipperLib_IntPoint B63FEC634AF139AD)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::ClipperLib_TEdge*, ::Cinemachine::ClipperLib_TEdge*, ::Cinemachine::ClipperLib_IntPoint))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_INTERSECTEDGES_OFFSET))(this, A3AF7F52B703F648, B9AFE2B0F70FF785, B63FEC634AF139AD);
		}

		::System::Void ProcessHorizontals()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_PROCESSHORIZONTALS_OFFSET))(this);
		}

		::System::Void GetHorzDirection(::Cinemachine::ClipperLib_TEdge* A05F62C407FD8825, ::Cinemachine::ClipperLib_Direction& EAA85E60AA6478C8, ::System::Int64& BEF2CED32BF6EAE1, ::System::Int64& A508C34AE0F60F12)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::ClipperLib_TEdge*, ::Cinemachine::ClipperLib_Direction&, ::System::Int64&, ::System::Int64&))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_GETHORZDIRECTION_OFFSET))(this, A05F62C407FD8825, EAA85E60AA6478C8, BEF2CED32BF6EAE1, A508C34AE0F60F12);
		}

		::System::Void ProcessHorizontal(::Cinemachine::ClipperLib_TEdge* A197CBC985C4D4C2)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::ClipperLib_TEdge*))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_PROCESSHORIZONTAL_OFFSET))(this, A197CBC985C4D4C2);
		}

		::Cinemachine::ClipperLib_TEdge* GetNextInAEL(::Cinemachine::ClipperLib_TEdge* E0AE31CDB5AC59D6, ::Cinemachine::ClipperLib_Direction E381C3073268E44F)
		{
			return ((::Cinemachine::ClipperLib_TEdge*(*)(::PVOID, ::Cinemachine::ClipperLib_TEdge*, ::Cinemachine::ClipperLib_Direction))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_GETNEXTINAEL_OFFSET))(this, E0AE31CDB5AC59D6, E381C3073268E44F);
		}

		::System::Boolean IsMaxima(::Cinemachine::ClipperLib_TEdge* E0AE31CDB5AC59D6, ::System::Double F34907E81C50817A)
		{
			return ((::System::Boolean(*)(::PVOID, ::Cinemachine::ClipperLib_TEdge*, ::System::Double))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_ISMAXIMA_OFFSET))(this, E0AE31CDB5AC59D6, F34907E81C50817A);
		}

		::System::Boolean IsIntermediate(::Cinemachine::ClipperLib_TEdge* E0AE31CDB5AC59D6, ::System::Double F34907E81C50817A)
		{
			return ((::System::Boolean(*)(::PVOID, ::Cinemachine::ClipperLib_TEdge*, ::System::Double))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_ISINTERMEDIATE_OFFSET))(this, E0AE31CDB5AC59D6, F34907E81C50817A);
		}

		::Cinemachine::ClipperLib_TEdge* GetMaximaPair(::Cinemachine::ClipperLib_TEdge* E0AE31CDB5AC59D6)
		{
			return ((::Cinemachine::ClipperLib_TEdge*(*)(::PVOID, ::Cinemachine::ClipperLib_TEdge*))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_GETMAXIMAPAIR_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::Cinemachine::ClipperLib_TEdge* GetMaximaPairEx(::Cinemachine::ClipperLib_TEdge* E0AE31CDB5AC59D6)
		{
			return ((::Cinemachine::ClipperLib_TEdge*(*)(::PVOID, ::Cinemachine::ClipperLib_TEdge*))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_GETMAXIMAPAIREX_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Boolean ProcessIntersections(::System::Int64 E63E3E96D6089456)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_PROCESSINTERSECTIONS_OFFSET))(this, E63E3E96D6089456);
		}

		::System::Void BuildIntersectList(::System::Int64 E63E3E96D6089456)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_BUILDINTERSECTLIST_OFFSET))(this, E63E3E96D6089456);
		}

		::System::Boolean EdgesAdjacent(::Cinemachine::ClipperLib_IntersectNode* F95A5A2B403ACF80)
		{
			return ((::System::Boolean(*)(::PVOID, ::Cinemachine::ClipperLib_IntersectNode*))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_EDGESADJACENT_OFFSET))(this, F95A5A2B403ACF80);
		}

		::System::Boolean FixupIntersectionOrder()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_FIXUPINTERSECTIONORDER_OFFSET))(this);
		}

		::System::Void ProcessIntersectList()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_PROCESSINTERSECTLIST_OFFSET))(this);
		}

		static ::System::Int64 Round(::System::Double E195662459BB85EA)
		{
			return ((::System::Int64(*)(::System::Double))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_ROUND_OFFSET))(E195662459BB85EA);
		}

		static ::System::Int64 TopX(::Cinemachine::ClipperLib_TEdge* EE0EE523E2793803, ::System::Int64 AFE9533D151F4BB9)
		{
			return ((::System::Int64(*)(::Cinemachine::ClipperLib_TEdge*, ::System::Int64))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_TOPX_OFFSET))(EE0EE523E2793803, AFE9533D151F4BB9);
		}

		::System::Void IntersectPoint(::Cinemachine::ClipperLib_TEdge* E160804A057DF4C1, ::Cinemachine::ClipperLib_TEdge* A962135BDCF97A3B, ::Cinemachine::ClipperLib_IntPoint& EE6251EF4400A2D9)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::ClipperLib_TEdge*, ::Cinemachine::ClipperLib_TEdge*, ::Cinemachine::ClipperLib_IntPoint&))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_INTERSECTPOINT_OFFSET))(this, E160804A057DF4C1, A962135BDCF97A3B, EE6251EF4400A2D9);
		}

		::System::Void ProcessEdgesAtTopOfScanbeam(::System::Int64 E63E3E96D6089456)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_PROCESSEDGESATTOPOFSCANBEAM_OFFSET))(this, E63E3E96D6089456);
		}

		::System::Void DoMaxima(::Cinemachine::ClipperLib_TEdge* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::ClipperLib_TEdge*))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_DOMAXIMA_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		static ::System::Boolean Orientation(::System::Collections::Generic::List_1<::System::Object*>* AE162115EB15CC12)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_ORIENTATION_OFFSET))(AE162115EB15CC12);
		}

		::System::Int32 PointCount(::Cinemachine::ClipperLib_OutPt* B621BF86B4253D90)
		{
			return ((::System::Int32(*)(::PVOID, ::Cinemachine::ClipperLib_OutPt*))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_POINTCOUNT_OFFSET))(this, B621BF86B4253D90);
		}

		::System::Void BuildResult(::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::Object*>*>* B97A102A0B7E24CE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::Object*>*>*))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_BUILDRESULT_OFFSET))(this, B97A102A0B7E24CE);
		}

		::System::Void FixupOutPolyline(::Cinemachine::ClipperLib_OutRec* A2AAA54760D95FEC)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::ClipperLib_OutRec*))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_FIXUPOUTPOLYLINE_OFFSET))(this, A2AAA54760D95FEC);
		}

		::System::Void FixupOutPolygon(::Cinemachine::ClipperLib_OutRec* F010A2A0CCF511DE)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::ClipperLib_OutRec*))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_FIXUPOUTPOLYGON_OFFSET))(this, F010A2A0CCF511DE);
		}

		::Cinemachine::ClipperLib_OutPt* DupOutPt(::Cinemachine::ClipperLib_OutPt* FB1B7E7D55C6DAE1, ::System::Boolean AFE718CCC91D34C5)
		{
			return ((::Cinemachine::ClipperLib_OutPt*(*)(::PVOID, ::Cinemachine::ClipperLib_OutPt*, ::System::Boolean))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_DUPOUTPT_OFFSET))(this, FB1B7E7D55C6DAE1, AFE718CCC91D34C5);
		}

		::System::Boolean GetOverlap(::System::Int64 E542D3CF36DFCF59, ::System::Int64 A5DF7EE24B8439FB, ::System::Int64 F3BF185D2F933A04, ::System::Int64 F6A426A0808FBD25, ::System::Int64& BEF2CED32BF6EAE1, ::System::Int64& A508C34AE0F60F12)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int64, ::System::Int64, ::System::Int64, ::System::Int64, ::System::Int64&, ::System::Int64&))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_GETOVERLAP_OFFSET))(this, E542D3CF36DFCF59, A5DF7EE24B8439FB, F3BF185D2F933A04, F6A426A0808FBD25, BEF2CED32BF6EAE1, A508C34AE0F60F12);
		}

		::System::Boolean JoinHorz(::Cinemachine::ClipperLib_OutPt* E248CA303C81FC96, ::Cinemachine::ClipperLib_OutPt* F659D442C4EBA176, ::Cinemachine::ClipperLib_OutPt* F974B7A7ACD60B2E, ::Cinemachine::ClipperLib_OutPt* FF86A8F1E12B0430, ::Cinemachine::ClipperLib_IntPoint F9ED04E11BEDC3D3, ::System::Boolean A463F99311CE2120)
		{
			return ((::System::Boolean(*)(::PVOID, ::Cinemachine::ClipperLib_OutPt*, ::Cinemachine::ClipperLib_OutPt*, ::Cinemachine::ClipperLib_OutPt*, ::Cinemachine::ClipperLib_OutPt*, ::Cinemachine::ClipperLib_IntPoint, ::System::Boolean))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_JOINHORZ_OFFSET))(this, E248CA303C81FC96, F659D442C4EBA176, F974B7A7ACD60B2E, FF86A8F1E12B0430, F9ED04E11BEDC3D3, A463F99311CE2120);
		}

		::System::Boolean JoinPoints(::Cinemachine::ClipperLib_Join* E529A3C82D2B0608, ::Cinemachine::ClipperLib_OutRec* AD693F6B2D206BB7, ::Cinemachine::ClipperLib_OutRec* B6888C478FF55C8F)
		{
			return ((::System::Boolean(*)(::PVOID, ::Cinemachine::ClipperLib_Join*, ::Cinemachine::ClipperLib_OutRec*, ::Cinemachine::ClipperLib_OutRec*))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_JOINPOINTS_OFFSET))(this, E529A3C82D2B0608, AD693F6B2D206BB7, B6888C478FF55C8F);
		}

		static ::System::Int32 PointInPolygon(::Cinemachine::ClipperLib_IntPoint B63FEC634AF139AD, ::System::Collections::Generic::List_1<::System::Object*>* F3750C4E81B54C2E)
		{
			return ((::System::Int32(*)(::Cinemachine::ClipperLib_IntPoint, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_POINTINPOLYGON_OFFSET))(B63FEC634AF139AD, F3750C4E81B54C2E);
		}

		static ::System::Int32 PointInPolygon_1(::Cinemachine::ClipperLib_IntPoint B63FEC634AF139AD, ::Cinemachine::ClipperLib_OutPt* E6B49DF44A8CE329)
		{
			return ((::System::Int32(*)(::Cinemachine::ClipperLib_IntPoint, ::Cinemachine::ClipperLib_OutPt*))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_POINTINPOLYGON_1_OFFSET))(B63FEC634AF139AD, E6B49DF44A8CE329);
		}

		static ::System::Boolean Poly2ContainsPoly1(::Cinemachine::ClipperLib_OutPt* BF40A1C2DCF76C73, ::Cinemachine::ClipperLib_OutPt* EAF06C62986474C1)
		{
			return ((::System::Boolean(*)(::Cinemachine::ClipperLib_OutPt*, ::Cinemachine::ClipperLib_OutPt*))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_POLY2CONTAINSPOLY1_OFFSET))(BF40A1C2DCF76C73, EAF06C62986474C1);
		}

		::System::Void FixupFirstLefts1(::Cinemachine::ClipperLib_OutRec* A2D7C11CDEF046B7, ::Cinemachine::ClipperLib_OutRec* F676674B524F3C58)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::ClipperLib_OutRec*, ::Cinemachine::ClipperLib_OutRec*))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_FIXUPFIRSTLEFTS1_OFFSET))(this, A2D7C11CDEF046B7, F676674B524F3C58);
		}

		::System::Void FixupFirstLefts2(::Cinemachine::ClipperLib_OutRec* FDF9EB52BA59739B, ::Cinemachine::ClipperLib_OutRec* FD2901578C0609B8)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::ClipperLib_OutRec*, ::Cinemachine::ClipperLib_OutRec*))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_FIXUPFIRSTLEFTS2_OFFSET))(this, FDF9EB52BA59739B, FD2901578C0609B8);
		}

		::System::Void FixupFirstLefts3(::Cinemachine::ClipperLib_OutRec* A2D7C11CDEF046B7, ::Cinemachine::ClipperLib_OutRec* F676674B524F3C58)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::ClipperLib_OutRec*, ::Cinemachine::ClipperLib_OutRec*))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_FIXUPFIRSTLEFTS3_OFFSET))(this, A2D7C11CDEF046B7, F676674B524F3C58);
		}

		static ::Cinemachine::ClipperLib_OutRec* ParseFirstLeft(::Cinemachine::ClipperLib_OutRec* AF98C4ED322F2A99)
		{
			return ((::Cinemachine::ClipperLib_OutRec*(*)(::Cinemachine::ClipperLib_OutRec*))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_PARSEFIRSTLEFT_OFFSET))(AF98C4ED322F2A99);
		}

		::System::Void JoinCommonEdges()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_JOINCOMMONEDGES_OFFSET))(this);
		}

		::System::Void UpdateOutPtIdxs(::Cinemachine::ClipperLib_OutRec* A2AAA54760D95FEC)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::ClipperLib_OutRec*))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_UPDATEOUTPTIDXS_OFFSET))(this, A2AAA54760D95FEC);
		}

		::System::Void DoSimplePolygons()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_DOSIMPLEPOLYGONS_OFFSET))(this);
		}

		static ::System::Double Area(::System::Collections::Generic::List_1<::System::Object*>* AE162115EB15CC12)
		{
			return ((::System::Double(*)(::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_AREA_OFFSET))(AE162115EB15CC12);
		}

		::System::Double Area_1(::Cinemachine::ClipperLib_OutRec* F010A2A0CCF511DE)
		{
			return ((::System::Double(*)(::PVOID, ::Cinemachine::ClipperLib_OutRec*))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_AREA_1_OFFSET))(this, F010A2A0CCF511DE);
		}

		::System::Double Area_2(::Cinemachine::ClipperLib_OutPt* E6B49DF44A8CE329)
		{
			return ((::System::Double(*)(::PVOID, ::Cinemachine::ClipperLib_OutPt*))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPER_AREA_2_OFFSET))(this, E6B49DF44A8CE329);
		}
	};
}
