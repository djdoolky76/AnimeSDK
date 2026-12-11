#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cinemachine/ClipperLib_PolyType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cinemachine/ClipperLib_IntPoint.h"
#include "unitysdk/Cinemachine/ClipperLib_IntRect.h"

namespace Cinemachine { class ClipperLib_LocalMinima; }
namespace Cinemachine { class ClipperLib_OutRec; }
namespace Cinemachine { class ClipperLib_Scanbeam; }
namespace Cinemachine { class ClipperLib_TEdge; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CINEMACHINE_CLIPPERLIB_CLIPPERBASE_ADDPATHS_OFFSET UNITYSDK_OFFSET(0xD868260)
#define CINEMACHINE_CLIPPERLIB_CLIPPERBASE_ADDPATH_OFFSET UNITYSDK_OFFSET(0xD867160)
#define CINEMACHINE_CLIPPERLIB_CLIPPERBASE_CLEAR_OFFSET UNITYSDK_OFFSET(0xD866680)
#define CINEMACHINE_CLIPPERLIB_CLIPPERBASE_CREATEOUTREC_OFFSET UNITYSDK_OFFSET(0xD868770)
#define CINEMACHINE_CLIPPERLIB_CLIPPERBASE_DELETEFROMAEL_OFFSET UNITYSDK_OFFSET(0xD868C70)
#define CINEMACHINE_CLIPPERLIB_CLIPPERBASE_DISPOSELOCALMINIMALIST_OFFSET UNITYSDK_OFFSET(0xD8667F0)
#define CINEMACHINE_CLIPPERLIB_CLIPPERBASE_DISPOSEOUTREC_OFFSET UNITYSDK_OFFSET(0xD868860)
#define CINEMACHINE_CLIPPERLIB_CLIPPERBASE_FINDNEXTLOCMIN_OFFSET UNITYSDK_OFFSET(0xD866AC0)
#define CINEMACHINE_CLIPPERLIB_CLIPPERBASE_GETBOUNDS_OFFSET UNITYSDK_OFFSET(0xD868490)
#define CINEMACHINE_CLIPPERLIB_CLIPPERBASE_GET_PRESERVECOLLINEAR_OFFSET UNITYSDK_OFFSET(0xD866000)
#define CINEMACHINE_CLIPPERLIB_CLIPPERBASE_INITEDGE2_OFFSET UNITYSDK_OFFSET(0xD8669B0)
#define CINEMACHINE_CLIPPERLIB_CLIPPERBASE_INITEDGE_OFFSET UNITYSDK_OFFSET(0xD866970)
#define CINEMACHINE_CLIPPERLIB_CLIPPERBASE_INSERTLOCALMINIMA_OFFSET UNITYSDK_OFFSET(0xD8670E0)
#define CINEMACHINE_CLIPPERLIB_CLIPPERBASE_INSERTSCANBEAM_OFFSET UNITYSDK_OFFSET(0xD8683C0)
#define CINEMACHINE_CLIPPERLIB_CLIPPERBASE_ISHORIZONTAL_OFFSET UNITYSDK_OFFSET(0xD866030)
#define CINEMACHINE_CLIPPERLIB_CLIPPERBASE_LOCALMINIMAPENDING_OFFSET UNITYSDK_OFFSET(0xD868760)
#define CINEMACHINE_CLIPPERLIB_CLIPPERBASE_NEAR_ZERO_OFFSET UNITYSDK_OFFSET(0xD865FE0)
#define CINEMACHINE_CLIPPERLIB_CLIPPERBASE_POPLOCALMINIMA_OFFSET UNITYSDK_OFFSET(0xD868320)
#define CINEMACHINE_CLIPPERLIB_CLIPPERBASE_POPSCANBEAM_OFFSET UNITYSDK_OFFSET(0xD868720)
#define CINEMACHINE_CLIPPERLIB_CLIPPERBASE_PROCESSBOUND_OFFSET UNITYSDK_OFFSET(0xD866BD0)
#define CINEMACHINE_CLIPPERLIB_CLIPPERBASE_PT2ISBETWEENPT1ANDPT3_OFFSET UNITYSDK_OFFSET(0xD8681E0)
#define CINEMACHINE_CLIPPERLIB_CLIPPERBASE_RANGETEST_OFFSET UNITYSDK_OFFSET(0xD866810)
#define CINEMACHINE_CLIPPERLIB_CLIPPERBASE_REMOVEEDGE_OFFSET UNITYSDK_OFFSET(0xD868190)
#define CINEMACHINE_CLIPPERLIB_CLIPPERBASE_RESET_OFFSET UNITYSDK_OFFSET(0xD868340)
#define CINEMACHINE_CLIPPERLIB_CLIPPERBASE_REVERSEHORIZONTAL_OFFSET UNITYSDK_OFFSET(0xD867130)
#define CINEMACHINE_CLIPPERLIB_CLIPPERBASE_SETDX_OFFSET UNITYSDK_OFFSET(0xD866A60)
#define CINEMACHINE_CLIPPERLIB_CLIPPERBASE_SET_PRESERVECOLLINEAR_OFFSET UNITYSDK_OFFSET(0xD866010)
#define CINEMACHINE_CLIPPERLIB_CLIPPERBASE_SLOPESEQUAL_1_OFFSET UNITYSDK_OFFSET(0xD866230)
#define CINEMACHINE_CLIPPERLIB_CLIPPERBASE_SLOPESEQUAL_2_OFFSET UNITYSDK_OFFSET(0xD8663F0)
#define CINEMACHINE_CLIPPERLIB_CLIPPERBASE_SLOPESEQUAL_OFFSET UNITYSDK_OFFSET(0xD866050)
#define CINEMACHINE_CLIPPERLIB_CLIPPERBASE_SWAPPOSITIONSINAEL_OFFSET UNITYSDK_OFFSET(0xD868B80)
#define CINEMACHINE_CLIPPERLIB_CLIPPERBASE_SWAP_OFFSET UNITYSDK_OFFSET(0xD866020)
#define CINEMACHINE_CLIPPERLIB_CLIPPERBASE_UPDATEEDGEINTOAEL_OFFSET UNITYSDK_OFFSET(0xD868940)
#define CINEMACHINE_CLIPPERLIB_CLIPPERBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xD8665C0)

namespace Cinemachine
{
	inline static constexpr unsigned int ClipperLib_ClipperBase_TypeDefinitionIndex = 57039;

	class ClipperLib_ClipperBase : public ::System::Object
	{
	public:
		::Cinemachine::ClipperLib_Scanbeam* m_Scanbeam; // 0x10
		::Cinemachine::ClipperLib_TEdge* m_ActiveEdges; // 0x18
		::Cinemachine::ClipperLib_LocalMinima* m_MinimaList; // 0x20
		::Cinemachine::ClipperLib_LocalMinima* m_CurrentLM; // 0x28
		::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::Object*>*>* m_edges; // 0x30
		::System::Collections::Generic::List_1<::System::Object*>* m_PolyOuts; // 0x38
		::System::Boolean m_HasOpenPaths; // 0x40
		::System::Boolean _PreserveCollinear_k__BackingField; // 0x41
		::System::Boolean m_UseFullRange; // 0x42

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPERBASE__CTOR_OFFSET))(this);
		}

		static ::System::Boolean near_zero(::System::Double B46EDD121193FFAE)
		{
			return ((::System::Boolean(*)(::System::Double))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPERBASE_NEAR_ZERO_OFFSET))(B46EDD121193FFAE);
		}

		::System::Boolean get_PreserveCollinear()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPERBASE_GET_PRESERVECOLLINEAR_OFFSET))(this);
		}

		::System::Void set_PreserveCollinear(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPERBASE_SET_PRESERVECOLLINEAR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Swap(::System::Int64& FFD93A666AA6B5AC, ::System::Int64& EC8B8980795B71AF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64&, ::System::Int64&))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPERBASE_SWAP_OFFSET))(this, FFD93A666AA6B5AC, EC8B8980795B71AF);
		}

		static ::System::Boolean IsHorizontal(::Cinemachine::ClipperLib_TEdge* E0AE31CDB5AC59D6)
		{
			return ((::System::Boolean(*)(::Cinemachine::ClipperLib_TEdge*))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPERBASE_ISHORIZONTAL_OFFSET))(E0AE31CDB5AC59D6);
		}

		static ::System::Boolean SlopesEqual(::Cinemachine::ClipperLib_TEdge* A3AF7F52B703F648, ::Cinemachine::ClipperLib_TEdge* B9AFE2B0F70FF785, ::System::Boolean AAF3AC21455C7484)
		{
			return ((::System::Boolean(*)(::Cinemachine::ClipperLib_TEdge*, ::Cinemachine::ClipperLib_TEdge*, ::System::Boolean))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPERBASE_SLOPESEQUAL_OFFSET))(A3AF7F52B703F648, B9AFE2B0F70FF785, AAF3AC21455C7484);
		}

		static ::System::Boolean SlopesEqual_1(::Cinemachine::ClipperLib_IntPoint E51567925ECAE672, ::Cinemachine::ClipperLib_IntPoint BF930CEB0DD7E953, ::Cinemachine::ClipperLib_IntPoint ECBDA3F90C907787, ::System::Boolean AAF3AC21455C7484)
		{
			return ((::System::Boolean(*)(::Cinemachine::ClipperLib_IntPoint, ::Cinemachine::ClipperLib_IntPoint, ::Cinemachine::ClipperLib_IntPoint, ::System::Boolean))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPERBASE_SLOPESEQUAL_1_OFFSET))(E51567925ECAE672, BF930CEB0DD7E953, ECBDA3F90C907787, AAF3AC21455C7484);
		}

		static ::System::Boolean SlopesEqual_2(::Cinemachine::ClipperLib_IntPoint E51567925ECAE672, ::Cinemachine::ClipperLib_IntPoint BF930CEB0DD7E953, ::Cinemachine::ClipperLib_IntPoint ECBDA3F90C907787, ::Cinemachine::ClipperLib_IntPoint E5FBBBCB58263B37, ::System::Boolean AAF3AC21455C7484)
		{
			return ((::System::Boolean(*)(::Cinemachine::ClipperLib_IntPoint, ::Cinemachine::ClipperLib_IntPoint, ::Cinemachine::ClipperLib_IntPoint, ::Cinemachine::ClipperLib_IntPoint, ::System::Boolean))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPERBASE_SLOPESEQUAL_2_OFFSET))(E51567925ECAE672, BF930CEB0DD7E953, ECBDA3F90C907787, E5FBBBCB58263B37, AAF3AC21455C7484);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPERBASE_CLEAR_OFFSET))(this);
		}

		::System::Void DisposeLocalMinimaList()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPERBASE_DISPOSELOCALMINIMALIST_OFFSET))(this);
		}

		::System::Void RangeTest(::Cinemachine::ClipperLib_IntPoint F9ED04E11BEDC3D3, ::System::Boolean& ABB7441971A879E4)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::ClipperLib_IntPoint, ::System::Boolean&))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPERBASE_RANGETEST_OFFSET))(this, F9ED04E11BEDC3D3, ABB7441971A879E4);
		}

		::System::Void InitEdge(::Cinemachine::ClipperLib_TEdge* E0AE31CDB5AC59D6, ::Cinemachine::ClipperLib_TEdge* B43B0470660B5087, ::Cinemachine::ClipperLib_TEdge* B26094DAA0177368, ::Cinemachine::ClipperLib_IntPoint B63FEC634AF139AD)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::ClipperLib_TEdge*, ::Cinemachine::ClipperLib_TEdge*, ::Cinemachine::ClipperLib_TEdge*, ::Cinemachine::ClipperLib_IntPoint))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPERBASE_INITEDGE_OFFSET))(this, E0AE31CDB5AC59D6, B43B0470660B5087, B26094DAA0177368, B63FEC634AF139AD);
		}

		::System::Void InitEdge2(::Cinemachine::ClipperLib_TEdge* E0AE31CDB5AC59D6, ::Cinemachine::ClipperLib_PolyType E735BF216868489D)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::ClipperLib_TEdge*, ::Cinemachine::ClipperLib_PolyType))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPERBASE_INITEDGE2_OFFSET))(this, E0AE31CDB5AC59D6, E735BF216868489D);
		}

		::Cinemachine::ClipperLib_TEdge* FindNextLocMin(::Cinemachine::ClipperLib_TEdge* F102580BEC7CAEBC)
		{
			return ((::Cinemachine::ClipperLib_TEdge*(*)(::PVOID, ::Cinemachine::ClipperLib_TEdge*))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPERBASE_FINDNEXTLOCMIN_OFFSET))(this, F102580BEC7CAEBC);
		}

		::Cinemachine::ClipperLib_TEdge* ProcessBound(::Cinemachine::ClipperLib_TEdge* F102580BEC7CAEBC, ::System::Boolean E0B0DE2583270C59)
		{
			return ((::Cinemachine::ClipperLib_TEdge*(*)(::PVOID, ::Cinemachine::ClipperLib_TEdge*, ::System::Boolean))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPERBASE_PROCESSBOUND_OFFSET))(this, F102580BEC7CAEBC, E0B0DE2583270C59);
		}

		::System::Boolean AddPath(::System::Collections::Generic::List_1<::System::Object*>* F2D83719F188051F, ::Cinemachine::ClipperLib_PolyType E735BF216868489D, ::System::Boolean B3D47CA89DBE94CA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*, ::Cinemachine::ClipperLib_PolyType, ::System::Boolean))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPERBASE_ADDPATH_OFFSET))(this, F2D83719F188051F, E735BF216868489D, B3D47CA89DBE94CA);
		}

		::System::Boolean AddPaths(::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::Object*>*>* BC4C0D978BC2CA8D, ::Cinemachine::ClipperLib_PolyType E735BF216868489D, ::System::Boolean AA79F342067068B2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::Object*>*>*, ::Cinemachine::ClipperLib_PolyType, ::System::Boolean))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPERBASE_ADDPATHS_OFFSET))(this, BC4C0D978BC2CA8D, E735BF216868489D, AA79F342067068B2);
		}

		::System::Boolean Pt2IsBetweenPt1AndPt3(::Cinemachine::ClipperLib_IntPoint E51567925ECAE672, ::Cinemachine::ClipperLib_IntPoint BF930CEB0DD7E953, ::Cinemachine::ClipperLib_IntPoint ECBDA3F90C907787)
		{
			return ((::System::Boolean(*)(::PVOID, ::Cinemachine::ClipperLib_IntPoint, ::Cinemachine::ClipperLib_IntPoint, ::Cinemachine::ClipperLib_IntPoint))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPERBASE_PT2ISBETWEENPT1ANDPT3_OFFSET))(this, E51567925ECAE672, BF930CEB0DD7E953, ECBDA3F90C907787);
		}

		::Cinemachine::ClipperLib_TEdge* RemoveEdge(::Cinemachine::ClipperLib_TEdge* E0AE31CDB5AC59D6)
		{
			return ((::Cinemachine::ClipperLib_TEdge*(*)(::PVOID, ::Cinemachine::ClipperLib_TEdge*))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPERBASE_REMOVEEDGE_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Void SetDx(::Cinemachine::ClipperLib_TEdge* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::ClipperLib_TEdge*))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPERBASE_SETDX_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Void InsertLocalMinima(::Cinemachine::ClipperLib_LocalMinima* A80541F9A87DECDF)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::ClipperLib_LocalMinima*))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPERBASE_INSERTLOCALMINIMA_OFFSET))(this, A80541F9A87DECDF);
		}

		::System::Boolean PopLocalMinima(::System::Int64 F34907E81C50817A, ::Cinemachine::ClipperLib_LocalMinima*& E8EE855F8FC58C4C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int64, ::Cinemachine::ClipperLib_LocalMinima*&))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPERBASE_POPLOCALMINIMA_OFFSET))(this, F34907E81C50817A, E8EE855F8FC58C4C);
		}

		::System::Void ReverseHorizontal(::Cinemachine::ClipperLib_TEdge* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::ClipperLib_TEdge*))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPERBASE_REVERSEHORIZONTAL_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPERBASE_RESET_OFFSET))(this);
		}

		static ::Cinemachine::ClipperLib_IntRect GetBounds(::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::Object*>*>* E5CD4A640A418B97)
		{
			return ((::Cinemachine::ClipperLib_IntRect(*)(::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::Object*>*>*))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPERBASE_GETBOUNDS_OFFSET))(E5CD4A640A418B97);
		}

		::System::Void InsertScanbeam(::System::Int64 F34907E81C50817A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPERBASE_INSERTSCANBEAM_OFFSET))(this, F34907E81C50817A);
		}

		::System::Boolean PopScanbeam(::System::Int64& F34907E81C50817A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int64&))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPERBASE_POPSCANBEAM_OFFSET))(this, F34907E81C50817A);
		}

		::System::Boolean LocalMinimaPending()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPERBASE_LOCALMINIMAPENDING_OFFSET))(this);
		}

		::Cinemachine::ClipperLib_OutRec* CreateOutRec()
		{
			return ((::Cinemachine::ClipperLib_OutRec*(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPERBASE_CREATEOUTREC_OFFSET))(this);
		}

		::System::Void DisposeOutRec(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPERBASE_DISPOSEOUTREC_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void UpdateEdgeIntoAEL(::Cinemachine::ClipperLib_TEdge*& E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::ClipperLib_TEdge*&))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPERBASE_UPDATEEDGEINTOAEL_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Void SwapPositionsInAEL(::Cinemachine::ClipperLib_TEdge* E160804A057DF4C1, ::Cinemachine::ClipperLib_TEdge* A962135BDCF97A3B)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::ClipperLib_TEdge*, ::Cinemachine::ClipperLib_TEdge*))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPERBASE_SWAPPOSITIONSINAEL_OFFSET))(this, E160804A057DF4C1, A962135BDCF97A3B);
		}

		::System::Void DeleteFromAEL(::Cinemachine::ClipperLib_TEdge* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::ClipperLib_TEdge*))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPERBASE_DELETEFROMAEL_OFFSET))(this, E0AE31CDB5AC59D6);
		}
	};
}
