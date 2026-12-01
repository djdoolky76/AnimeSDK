#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/NAPScrollView/DataStruct/ScrollFloat.h"

#define NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWCOMPARISON_ADDBOUNDARYMARGINFORCALCULATION_OFFSET UNITYSDK_OFFSET(0x1618CCB0)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWCOMPARISON_CALCULATESCROLLBARSIZEFORCALCULATION_OFFSET UNITYSDK_OFFSET(0x1618CC30)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWCOMPARISON_COMPAREFORBOUNDARY_OFFSET UNITYSDK_OFFSET(0x1618C430)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWCOMPARISON_COMPAREFORCALCULATION_OFFSET UNITYSDK_OFFSET(0x1618C3C0)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWCOMPARISON_COMPARE_OFFSET UNITYSDK_OFFSET(0x1618CEF0)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWCOMPARISON_FLOORTOINTFORCALCULATION_OFFSET UNITYSDK_OFFSET(0x1618C910)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWCOMPARISON_HASREACHEDFORCALCULATION_OFFSET UNITYSDK_OFFSET(0x1618C990)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWCOMPARISON_ISENDTHANBOUNDARYSTARTOFFSET_OFFSET UNITYSDK_OFFSET(0x1618CAF0)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWCOMPARISON_ISGREATERORNEARLYEQUALFORBOUNDARY_OFFSET UNITYSDK_OFFSET(0x1618CA70)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWCOMPARISON_ISGREATERORNEARLYEQUALFORCALCULATION_OFFSET UNITYSDK_OFFSET(0x1618CA00)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWCOMPARISON_ISLESSFORBOUNDARY_OFFSET UNITYSDK_OFFSET(0x1618C550)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWCOMPARISON_ISLESSFORCALCULATION_OFFSET UNITYSDK_OFFSET(0x1618C4B0)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWCOMPARISON_ISMAGNITUDENEARLYATCALCULATIONLIMIT_OFFSET UNITYSDK_OFFSET(0x1618CE50)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWCOMPARISON_ISNEARLYATCALCULATIONLIMIT_OFFSET UNITYSDK_OFFSET(0x1618CDB0)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWCOMPARISON_ISNEARLYEQUALFORBOUNDARY_OFFSET UNITYSDK_OFFSET(0x1618C6B0)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWCOMPARISON_ISNEARLYEQUALFORCALCULATION_OFFSET UNITYSDK_OFFSET(0x1618C600)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWCOMPARISON_ISNEARLYZEROFORBOUNDARY_OFFSET UNITYSDK_OFFSET(0x1618C830)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWCOMPARISON_ISNEARLYZEROFORCALCULATION_OFFSET UNITYSDK_OFFSET(0x1618C760)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWCOMPARISON_SUBTRACTBOUNDARYMARGINFORCALCULATION_OFFSET UNITYSDK_OFFSET(0x1618CD30)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWCOMPARISON__CTOR_OFFSET UNITYSDK_OFFSET(0x1618C3B0)

namespace NAPScrollView::DataStruct
{
	inline static constexpr unsigned int ScrollViewComparison_TypeDefinitionIndex = 48410;

	class ScrollViewComparison : public ::System::Object
	{
	public:
		// static const ::System::Single CalculationTolerance; // 0x0
		::System::Single BoundaryTolerance; // 0x10

		::System::Void _ctor(::System::Single boundaryTolerance)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWCOMPARISON__CTOR_OFFSET))(this, boundaryTolerance);
		}

		static ::System::Int32 CompareForCalculation(::System::Single a, ::System::Single b)
		{
			return ((::System::Int32(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWCOMPARISON_COMPAREFORCALCULATION_OFFSET))(a, b);
		}

		::System::Int32 CompareForBoundary(::System::Single a, ::System::Single b)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWCOMPARISON_COMPAREFORBOUNDARY_OFFSET))(this, a, b);
		}

		static ::System::Boolean IsLessForCalculation(::System::Single a, ::System::Single b)
		{
			return ((::System::Boolean(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWCOMPARISON_ISLESSFORCALCULATION_OFFSET))(a, b);
		}

		::System::Boolean IsLessForBoundary(::System::Single a, ::System::Single b)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWCOMPARISON_ISLESSFORBOUNDARY_OFFSET))(this, a, b);
		}

		static ::System::Boolean IsNearlyEqualForCalculation(::System::Single a, ::System::Single b)
		{
			return ((::System::Boolean(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWCOMPARISON_ISNEARLYEQUALFORCALCULATION_OFFSET))(a, b);
		}

		::System::Boolean IsNearlyEqualForBoundary(::System::Single a, ::System::Single b)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWCOMPARISON_ISNEARLYEQUALFORBOUNDARY_OFFSET))(this, a, b);
		}

		static ::System::Boolean IsNearlyZeroForCalculation(::System::Single value)
		{
			return ((::System::Boolean(*)(::System::Single))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWCOMPARISON_ISNEARLYZEROFORCALCULATION_OFFSET))(value);
		}

		::System::Boolean IsNearlyZeroForBoundary(::System::Single value)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWCOMPARISON_ISNEARLYZEROFORBOUNDARY_OFFSET))(this, value);
		}

		static ::System::Int32 FloorToIntForCalculation(::System::Single availableSize, ::System::Single itemSize)
		{
			return ((::System::Int32(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWCOMPARISON_FLOORTOINTFORCALCULATION_OFFSET))(availableSize, itemSize);
		}

		static ::System::Boolean HasReachedForCalculation(::System::Single accumulated, ::System::Single target)
		{
			return ((::System::Boolean(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWCOMPARISON_HASREACHEDFORCALCULATION_OFFSET))(accumulated, target);
		}

		static ::System::Boolean IsGreaterOrNearlyEqualForCalculation(::System::Single a, ::System::Single b)
		{
			return ((::System::Boolean(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWCOMPARISON_ISGREATERORNEARLYEQUALFORCALCULATION_OFFSET))(a, b);
		}

		::System::Boolean IsGreaterOrNearlyEqualForBoundary(::System::Single a, ::System::Single b)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWCOMPARISON_ISGREATERORNEARLYEQUALFORBOUNDARY_OFFSET))(this, a, b);
		}

		::System::Boolean IsEndThanBoundaryStartOffset(::NAPScrollView::DataStruct::ScrollFloat a, ::NAPScrollView::DataStruct::ScrollFloat b)
		{
			return ((::System::Boolean(*)(::PVOID, ::NAPScrollView::DataStruct::ScrollFloat, ::NAPScrollView::DataStruct::ScrollFloat))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWCOMPARISON_ISENDTHANBOUNDARYSTARTOFFSET_OFFSET))(this, a, b);
		}

		static ::System::Single CalculateScrollBarSizeForCalculation(::System::Single viewSize, ::System::Single totalSize)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWCOMPARISON_CALCULATESCROLLBARSIZEFORCALCULATION_OFFSET))(viewSize, totalSize);
		}

		::System::Single AddBoundaryMarginForCalculation(::System::Single distance)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWCOMPARISON_ADDBOUNDARYMARGINFORCALCULATION_OFFSET))(this, distance);
		}

		::System::Single SubtractBoundaryMarginForCalculation(::System::Single distance)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWCOMPARISON_SUBTRACTBOUNDARYMARGINFORCALCULATION_OFFSET))(this, distance);
		}

		static ::System::Boolean IsNearlyAtCalculationLimit(::System::Single value)
		{
			return ((::System::Boolean(*)(::System::Single))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWCOMPARISON_ISNEARLYATCALCULATIONLIMIT_OFFSET))(value);
		}

		static ::System::Boolean IsMagnitudeNearlyAtCalculationLimit(::System::Single value)
		{
			return ((::System::Boolean(*)(::System::Single))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWCOMPARISON_ISMAGNITUDENEARLYATCALCULATIONLIMIT_OFFSET))(value);
		}

		static ::System::Int32 Compare(::System::Single a, ::System::Single b, ::System::Single tolerance)
		{
			return ((::System::Int32(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWCOMPARISON_COMPARE_OFFSET))(a, b, tolerance);
		}
	};
}
