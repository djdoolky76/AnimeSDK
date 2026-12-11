#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/ColumnDataType.h"

namespace System { class Action; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UIElements { class Column; }
namespace UnityEngine::UIElements { class Columns; }

#define UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_ADD_LAYOUTREQUESTED_OFFSET UNITYSDK_OFFSET(0x1527D130)
#define UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_BEGINDRAGRESIZE_OFFSET UNITYSDK_OFFSET(0x152783F0)
#define UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_CLEARCACHE_OFFSET UNITYSDK_OFFSET(0x1527C880)
#define UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_DIRTY_OFFSET UNITYSDK_OFFSET(0x152783B0)
#define UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_DISTRIBUTEEXCESS_OFFSET UNITYSDK_OFFSET(0x152790A0)
#define UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_DISTRIBUTEOVERFLOW_OFFSET UNITYSDK_OFFSET(0x1527D190)
#define UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_DOLAYOUT_OFFSET UNITYSDK_OFFSET(0x15279E50)
#define UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_DRAGRESIZE_OFFSET UNITYSDK_OFFSET(0x1527D790)
#define UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_ENDDRAGRESIZE_OFFSET UNITYSDK_OFFSET(0x152798F0)
#define UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_GETDESIREDPOSITION_OFFSET UNITYSDK_OFFSET(0x15277F70)
#define UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_GETDESIREDWIDTH_OFFSET UNITYSDK_OFFSET(0x152780D0)
#define UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_GET_COLUMNSWIDTH_OFFSET UNITYSDK_OFFSET(0x1527BA70)
#define UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_GET_COLUMNS_OFFSET UNITYSDK_OFFSET(0x1527BE90)
#define UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_GET_HASRELATIVEWIDTHCOLUMNS_OFFSET UNITYSDK_OFFSET(0x15277F30)
#define UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_GET_HASSTRETCHABLECOLUMNS_OFFSET UNITYSDK_OFFSET(0x1527BA50)
#define UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_GET_LAYOUTWIDTH_OFFSET UNITYSDK_OFFSET(0x1527D780)
#define UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_GET_MAXCOLUMNSWIDTH_OFFSET UNITYSDK_OFFSET(0x15278E80)
#define UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_GET_MINCOLUMNSWIDTH_OFFSET UNITYSDK_OFFSET(0x1527BF00)
#define UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_ISCLAMPED_OFFSET UNITYSDK_OFFSET(0x1527BA30)
#define UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_ONCOLUMNADDED_OFFSET UNITYSDK_OFFSET(0x152781B0)
#define UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_ONCOLUMNCHANGED_OFFSET UNITYSDK_OFFSET(0x1527BE10)
#define UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_ONCOLUMNREMOVED_OFFSET UNITYSDK_OFFSET(0x15278850)
#define UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_ONCOLUMNREORDERED_OFFSET UNITYSDK_OFFSET(0x15278E90)
#define UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_ONCOLUMNRESIZED_OFFSET UNITYSDK_OFFSET(0x1527BF20)
#define UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_RECOMPUTETODESIREDWIDTH_1_OFFSET UNITYSDK_OFFSET(0x15279420)
#define UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_RECOMPUTETODESIREDWIDTH_OFFSET UNITYSDK_OFFSET(0x1527BF30)
#define UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_RECOMPUTETOMAXWIDTHPROPORTIONALLY_OFFSET UNITYSDK_OFFSET(0x15279580)
#define UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_RECOMPUTETOMAXWIDTH_OFFSET UNITYSDK_OFFSET(0x15278ED0)
#define UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_RECOMPUTETOMINWIDTHPROPORTIONALLY_OFFSET UNITYSDK_OFFSET(0x1527D3F0)
#define UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_RECOMPUTETOMINWIDTH_OFFSET UNITYSDK_OFFSET(0x15278CC0)
#define UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_REMOVE_LAYOUTREQUESTED_OFFSET UNITYSDK_OFFSET(0x1527BEA0)
#define UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_REQUIRESLAYOUTUPDATE_OFFSET UNITYSDK_OFFSET(0x1527BE70)
#define UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_RESIZECOLUMN_OFFSET UNITYSDK_OFFSET(0x15278A50)
#define UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_RESIZETOFIT_OFFSET UNITYSDK_OFFSET(0x1527CB60)
#define UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_STRETCHRESIZECOLUMNS_OFFSET UNITYSDK_OFFSET(0x1527BD90)
#define UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_UPDATECACHE_OFFSET UNITYSDK_OFFSET(0x1527B440)
#define UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_UPDATEMINANDMAXCOLUMNSWIDTH_OFFSET UNITYSDK_OFFSET(0x15279B10)
#define UNITYENGINE_UIELEMENTS_COLUMNLAYOUT__CTOR_OFFSET UNITYSDK_OFFSET(0x1527C0D0)
#define UNITYENGINE_UIELEMENTS_COLUMNLAYOUT__DOLAYOUT_B__49_0_OFFSET UNITYSDK_OFFSET(0x1527CA00)
#define UNITYENGINE_UIELEMENTS_COLUMNLAYOUT__DOLAYOUT_B__49_1_OFFSET UNITYSDK_OFFSET(0x15278C10)
#define UNITYENGINE_UIELEMENTS_COLUMNLAYOUT__RECOMPUTETOMAXWIDTHPROPORTIONALLY_B__53_0_OFFSET UNITYSDK_OFFSET(0x1527C950)
#define UNITYENGINE_UIELEMENTS_COLUMNLAYOUT__RECOMPUTETOMINWIDTHPROPORTIONALLY_B__54_0_OFFSET UNITYSDK_OFFSET(0x1527CAB0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int ColumnLayout_TypeDefinitionIndex = 49149;

	class ColumnLayout : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::UIElements::Column*>* m_StretchableColumns; // 0x10
		::System::Collections::Generic::List_1<::UnityEngine::UIElements::Column*>* m_FixedColumns; // 0x18
		::System::Collections::Generic::List_1<::UnityEngine::UIElements::Column*>* m_RelativeWidthColumns; // 0x20
		::System::Collections::Generic::List_1<::UnityEngine::UIElements::Column*>* m_MixedWidthColumns; // 0x28
		::UnityEngine::UIElements::Columns* m_Columns; // 0x30
		::System::Single m_ColumnsWidth; // 0x38
		::System::Boolean m_ColumnsWidthDirty; // 0x3C
		::System::Byte _padding0[0x3];
		::System::Single m_MaxColumnsWidth; // 0x40
		::System::Single m_MinColumnsWidth; // 0x44
		::System::Boolean m_IsDirty; // 0x48
		::System::Byte _padding1[0x3];
		::System::Single m_PreviousWidth; // 0x4C
		::System::Single m_LayoutWidth; // 0x50
		::System::Boolean m_DragResizeInPreviewMode; // 0x54
		::System::Boolean m_DragResizing; // 0x55
		::System::Byte _padding2[0x2];
		::System::Single m_DragStartPos; // 0x58
		::System::Single m_DragLastPos; // 0x5C
		::System::Single m_DragInitialColumnWidth; // 0x60
		::System::Byte _padding3[0x4];
		::System::Collections::Generic::List_1<::UnityEngine::UIElements::Column*>* m_DragStretchableColumns; // 0x68
		::System::Collections::Generic::List_1<::UnityEngine::UIElements::Column*>* m_DragRelativeColumns; // 0x70
		::System::Collections::Generic::List_1<::UnityEngine::UIElements::Column*>* m_DragFixedColumns; // 0x78
		::System::Collections::Generic::Dictionary_2<::UnityEngine::UIElements::Column*, ::System::Single>* m_PreviewDesiredWidths; // 0x80
		::System::Action* layoutRequested; // 0x88

		::System::Void _ctor(::UnityEngine::UIElements::Columns* B5C46C0D96B38A6D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Columns*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNLAYOUT__CTOR_OFFSET))(this, B5C46C0D96B38A6D);
		}

		::System::Boolean get_hasRelativeWidthColumns()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_GET_HASRELATIVEWIDTHCOLUMNS_OFFSET))(this);
		}

		::System::Single GetDesiredPosition(::UnityEngine::UIElements::Column* BADA50C22872E992)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::UIElements::Column*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_GETDESIREDPOSITION_OFFSET))(this, BADA50C22872E992);
		}

		::System::Void OnColumnAdded(::UnityEngine::UIElements::Column* BADA50C22872E992, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Column*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_ONCOLUMNADDED_OFFSET))(this, BADA50C22872E992, A49D34EC4D431153);
		}

		::System::Void BeginDragResize(::UnityEngine::UIElements::Column* BADA50C22872E992, ::System::Single AF78CCBDE604A425, ::System::Boolean EE02543496036837)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Column*, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_BEGINDRAGRESIZE_OFFSET))(this, BADA50C22872E992, AF78CCBDE604A425, EE02543496036837);
		}

		::System::Void OnColumnRemoved(::UnityEngine::UIElements::Column* BADA50C22872E992)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Column*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_ONCOLUMNREMOVED_OFFSET))(this, BADA50C22872E992);
		}

		::System::Void ResizeColumn(::UnityEngine::UIElements::Column* BADA50C22872E992, ::System::Single A3E33A54D93E6797, ::System::Boolean A0038ED54859D07C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Column*, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_RESIZECOLUMN_OFFSET))(this, BADA50C22872E992, A3E33A54D93E6797, A0038ED54859D07C);
		}

		::System::Int32 _DoLayout_b__49_1(::UnityEngine::UIElements::Column* F462F3258057AC42, ::UnityEngine::UIElements::Column* FC0F5E5C5A7EE448)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::UIElements::Column*, ::UnityEngine::UIElements::Column*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNLAYOUT__DOLAYOUT_B__49_1_OFFSET))(this, F462F3258057AC42, FC0F5E5C5A7EE448);
		}

		::System::Single RecomputeToMinWidth(::System::Collections::Generic::List_1<::UnityEngine::UIElements::Column*>* B5C46C0D96B38A6D, ::System::Single BE0698FF996CE586, ::System::Boolean A0038ED54859D07C)
		{
			return ((::System::Single(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::Column*>*, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_RECOMPUTETOMINWIDTH_OFFSET))(this, B5C46C0D96B38A6D, BE0698FF996CE586, A0038ED54859D07C);
		}

		::System::Single get_maxColumnsWidth()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_GET_MAXCOLUMNSWIDTH_OFFSET))(this);
		}

		::System::Void OnColumnReordered(::UnityEngine::UIElements::Column* BADA50C22872E992, ::System::Int32 F4191CE07968336A, ::System::Int32 F057CEE851D2D769)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Column*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_ONCOLUMNREORDERED_OFFSET))(this, BADA50C22872E992, F4191CE07968336A, F057CEE851D2D769);
		}

		::System::Single RecomputeToMaxWidth(::System::Collections::Generic::List_1<::UnityEngine::UIElements::Column*>* B5C46C0D96B38A6D, ::System::Single BE0698FF996CE586, ::System::Boolean A0038ED54859D07C)
		{
			return ((::System::Single(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::Column*>*, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_RECOMPUTETOMAXWIDTH_OFFSET))(this, B5C46C0D96B38A6D, BE0698FF996CE586, A0038ED54859D07C);
		}

		::System::Void DistributeExcess(::System::Collections::Generic::List_1<::UnityEngine::UIElements::Column*>* F57B2FE68EE7EA44, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::Column*>* B9B768926E5AAE7F, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::Column*>* F654DA5B18B8BA7D, ::System::Single& E31D7B77C2E4D63C, ::System::Boolean FAEB1585FCDF58E8, ::System::Boolean F3FE0B361F124662)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::Column*>*, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::Column*>*, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::Column*>*, ::System::Single&, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_DISTRIBUTEEXCESS_OFFSET))(this, F57B2FE68EE7EA44, B9B768926E5AAE7F, F654DA5B18B8BA7D, E31D7B77C2E4D63C, FAEB1585FCDF58E8, F3FE0B361F124662);
		}

		::System::Void EndDragResize(::UnityEngine::UIElements::Column* BADA50C22872E992, ::System::Boolean E5374808580C449B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Column*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_ENDDRAGRESIZE_OFFSET))(this, BADA50C22872E992, E5374808580C449B);
		}

		::System::Void UpdateMinAndMaxColumnsWidth()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_UPDATEMINANDMAXCOLUMNSWIDTH_OFFSET))(this);
		}

		::System::Void DoLayout(::System::Single A3E33A54D93E6797)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_DOLAYOUT_OFFSET))(this, A3E33A54D93E6797);
		}

		::System::Void OnColumnChanged(::UnityEngine::UIElements::Column* BADA50C22872E992, ::UnityEngine::UIElements::ColumnDataType F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Column*, ::UnityEngine::UIElements::ColumnDataType))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_ONCOLUMNCHANGED_OFFSET))(this, BADA50C22872E992, F001312809ED3B48);
		}

		::UnityEngine::UIElements::Columns* get_columns()
		{
			return ((::UnityEngine::UIElements::Columns*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_GET_COLUMNS_OFFSET))(this);
		}

		::System::Void remove_layoutRequested(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_REMOVE_LAYOUTREQUESTED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_minColumnsWidth()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_GET_MINCOLUMNSWIDTH_OFFSET))(this);
		}

		::System::Single RecomputeToMaxWidthProportionally(::System::Collections::Generic::List_1<::UnityEngine::UIElements::Column*>* B5C46C0D96B38A6D, ::System::Single BE0698FF996CE586, ::System::Boolean A0038ED54859D07C)
		{
			return ((::System::Single(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::Column*>*, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_RECOMPUTETOMAXWIDTHPROPORTIONALLY_OFFSET))(this, B5C46C0D96B38A6D, BE0698FF996CE586, A0038ED54859D07C);
		}

		::System::Void OnColumnResized(::UnityEngine::UIElements::Column* BADA50C22872E992)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Column*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_ONCOLUMNRESIZED_OFFSET))(this, BADA50C22872E992);
		}

		::System::Single GetDesiredWidth(::UnityEngine::UIElements::Column* A9CF98C4ADA39894)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::UIElements::Column*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_GETDESIREDWIDTH_OFFSET))(this, A9CF98C4ADA39894);
		}

		::System::Single RecomputeToDesiredWidth(::UnityEngine::UIElements::Column* BADA50C22872E992, ::System::Single BE0698FF996CE586, ::System::Boolean A0038ED54859D07C, ::System::Boolean BFC0FD55C9843904)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::UIElements::Column*, ::System::Single, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_RECOMPUTETODESIREDWIDTH_OFFSET))(this, BADA50C22872E992, BE0698FF996CE586, A0038ED54859D07C, BFC0FD55C9843904);
		}

		::System::Void UpdateCache()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_UPDATECACHE_OFFSET))(this);
		}

		::System::Int32 _RecomputeToMaxWidthProportionally_b__53_0(::UnityEngine::UIElements::Column* F462F3258057AC42, ::UnityEngine::UIElements::Column* FC0F5E5C5A7EE448)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::UIElements::Column*, ::UnityEngine::UIElements::Column*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNLAYOUT__RECOMPUTETOMAXWIDTHPROPORTIONALLY_B__53_0_OFFSET))(this, F462F3258057AC42, FC0F5E5C5A7EE448);
		}

		::System::Int32 _DoLayout_b__49_0(::UnityEngine::UIElements::Column* F462F3258057AC42, ::UnityEngine::UIElements::Column* FC0F5E5C5A7EE448)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::UIElements::Column*, ::UnityEngine::UIElements::Column*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNLAYOUT__DOLAYOUT_B__49_0_OFFSET))(this, F462F3258057AC42, FC0F5E5C5A7EE448);
		}

		static ::System::Boolean IsClamped(::System::Single E195662459BB85EA, ::System::Single B04B9FAB8C0083C9, ::System::Single BE5CF0C79E86B7E6)
		{
			return ((::System::Boolean(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_ISCLAMPED_OFFSET))(E195662459BB85EA, B04B9FAB8C0083C9, BE5CF0C79E86B7E6);
		}

		::System::Int32 _RecomputeToMinWidthProportionally_b__54_0(::UnityEngine::UIElements::Column* F462F3258057AC42, ::UnityEngine::UIElements::Column* FC0F5E5C5A7EE448)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::UIElements::Column*, ::UnityEngine::UIElements::Column*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNLAYOUT__RECOMPUTETOMINWIDTHPROPORTIONALLY_B__54_0_OFFSET))(this, F462F3258057AC42, FC0F5E5C5A7EE448);
		}

		::System::Boolean RequiresLayoutUpdate(::UnityEngine::UIElements::ColumnDataType F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::ColumnDataType))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_REQUIRESLAYOUTUPDATE_OFFSET))(this, F001312809ED3B48);
		}

		::System::Void ResizeToFit(::System::Single A3E33A54D93E6797)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_RESIZETOFIT_OFFSET))(this, A3E33A54D93E6797);
		}

		::System::Void add_layoutRequested(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_ADD_LAYOUTREQUESTED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DistributeOverflow(::System::Collections::Generic::List_1<::UnityEngine::UIElements::Column*>* F57B2FE68EE7EA44, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::Column*>* B9B768926E5AAE7F, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::Column*>* F654DA5B18B8BA7D, ::System::Single& E31D7B77C2E4D63C, ::System::Boolean FAEB1585FCDF58E8, ::System::Boolean F3FE0B361F124662)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::Column*>*, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::Column*>*, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::Column*>*, ::System::Single&, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_DISTRIBUTEOVERFLOW_OFFSET))(this, F57B2FE68EE7EA44, B9B768926E5AAE7F, F654DA5B18B8BA7D, E31D7B77C2E4D63C, FAEB1585FCDF58E8, F3FE0B361F124662);
		}

		::System::Single get_columnsWidth()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_GET_COLUMNSWIDTH_OFFSET))(this);
		}

		::System::Void StretchResizeColumns(::System::Collections::Generic::List_1<::UnityEngine::UIElements::Column*>* F57B2FE68EE7EA44, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::Column*>* B9B768926E5AAE7F, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::Column*>* F654DA5B18B8BA7D, ::System::Single& E31D7B77C2E4D63C, ::System::Boolean FAEB1585FCDF58E8, ::System::Boolean F3FE0B361F124662)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::Column*>*, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::Column*>*, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::Column*>*, ::System::Single&, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_STRETCHRESIZECOLUMNS_OFFSET))(this, F57B2FE68EE7EA44, B9B768926E5AAE7F, F654DA5B18B8BA7D, E31D7B77C2E4D63C, FAEB1585FCDF58E8, F3FE0B361F124662);
		}

		::System::Void Dirty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_DIRTY_OFFSET))(this);
		}

		::System::Single RecomputeToMinWidthProportionally(::System::Collections::Generic::List_1<::UnityEngine::UIElements::Column*>* B5C46C0D96B38A6D, ::System::Single BE0698FF996CE586, ::System::Boolean A0038ED54859D07C)
		{
			return ((::System::Single(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::Column*>*, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_RECOMPUTETOMINWIDTHPROPORTIONALLY_OFFSET))(this, B5C46C0D96B38A6D, BE0698FF996CE586, A0038ED54859D07C);
		}

		::System::Boolean get_hasStretchableColumns()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_GET_HASSTRETCHABLECOLUMNS_OFFSET))(this);
		}

		::System::Single get_layoutWidth()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_GET_LAYOUTWIDTH_OFFSET))(this);
		}

		::System::Single RecomputeToDesiredWidth_1(::System::Collections::Generic::List_1<::UnityEngine::UIElements::Column*>* B5C46C0D96B38A6D, ::System::Single BE0698FF996CE586, ::System::Boolean A0038ED54859D07C, ::System::Boolean BFC0FD55C9843904)
		{
			return ((::System::Single(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::Column*>*, ::System::Single, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_RECOMPUTETODESIREDWIDTH_1_OFFSET))(this, B5C46C0D96B38A6D, BE0698FF996CE586, A0038ED54859D07C, BFC0FD55C9843904);
		}

		::System::Void ClearCache()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_CLEARCACHE_OFFSET))(this);
		}

		::System::Void DragResize(::UnityEngine::UIElements::Column* BADA50C22872E992, ::System::Single AF78CCBDE604A425)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Column*, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNLAYOUT_DRAGRESIZE_OFFSET))(this, BADA50C22872E992, AF78CCBDE604A425);
		}
	};
}
