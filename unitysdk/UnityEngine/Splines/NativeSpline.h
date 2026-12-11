#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/Allocator.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/Unity/Mathematics/float3.h"
#include "unitysdk/UnityEngine/Splines/BezierCurve.h"
#include "unitysdk/UnityEngine/Splines/BezierKnot.h"
#include "unitysdk/UnityEngine/Splines/DistanceToInterpolation.h"
#include "unitysdk/Unity/Mathematics/float4x4.h"

namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace UnityEngine::Splines { class ISpline; }

#define UNITYENGINE_SPLINES_NATIVESPLINE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14F24E10)
#define UNITYENGINE_SPLINES_NATIVESPLINE_GETCURVEINTERPOLATION_OFFSET UNITYSDK_OFFSET(0x14F245C0)
#define UNITYENGINE_SPLINES_NATIVESPLINE_GETCURVELENGTH_OFFSET UNITYSDK_OFFSET(0x14F249C0)
#define UNITYENGINE_SPLINES_NATIVESPLINE_GETCURVEUPVECTOR_OFFSET UNITYSDK_OFFSET(0x14F24A20)
#define UNITYENGINE_SPLINES_NATIVESPLINE_GETCURVE_OFFSET UNITYSDK_OFFSET(0x14F25130)
#define UNITYENGINE_SPLINES_NATIVESPLINE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x14F22640)
#define UNITYENGINE_SPLINES_NATIVESPLINE_GETLENGTH_OFFSET UNITYSDK_OFFSET(0x14F245B0)
#define UNITYENGINE_SPLINES_NATIVESPLINE_GET_CLOSED_OFFSET UNITYSDK_OFFSET(0x14F249E0)
#define UNITYENGINE_SPLINES_NATIVESPLINE_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x14F25160)
#define UNITYENGINE_SPLINES_NATIVESPLINE_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x14F249F0)
#define UNITYENGINE_SPLINES_NATIVESPLINE_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x14F225D0)
#define UNITYENGINE_SPLINES_NATIVESPLINE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14F22830)
#define UNITYENGINE_SPLINES_NATIVESPLINE__CTOR_2_OFFSET UNITYSDK_OFFSET(0x14F24FB0)
#define UNITYENGINE_SPLINES_NATIVESPLINE__CTOR_OFFSET UNITYSDK_OFFSET(0x14F226B0)

namespace UnityEngine::Splines
{
	inline static constexpr unsigned int NativeSpline_TypeDefinitionIndex = 60469;

	struct alignas(8) NativeSpline
	{
		::Unity::Collections::NativeArray_1<::UnityEngine::Splines::BezierKnot> m_Knots; // 0x10
		::System::Byte _padding0[0x8];
		::Unity::Collections::NativeArray_1<::UnityEngine::Splines::BezierCurve> m_Curves; // 0x20
		::System::Byte _padding1[0x8];
		::Unity::Collections::NativeArray_1<::UnityEngine::Splines::DistanceToInterpolation> m_SegmentLengthsLookupTable; // 0x30
		::System::Byte _padding2[0x8];
		::Unity::Collections::NativeArray_1<::Unity::Mathematics::float3> m_UpVectorsLookupTable; // 0x40
		::System::Byte _padding3[0x8];
		::System::Boolean m_Closed; // 0x50
		::System::Byte _padding4[0x3];
		::System::Single m_Length; // 0x54

		::System::Void _ctor(::UnityEngine::Splines::ISpline* F9BABE32FF859ED8, ::Unity::Mathematics::float4x4 FC109E6EB61D841E, ::Unity::Collections::Allocator FD85DF51F22AC2D2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Splines::ISpline*, ::Unity::Mathematics::float4x4, ::Unity::Collections::Allocator))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_NATIVESPLINE__CTOR_OFFSET))(this, F9BABE32FF859ED8, FC109E6EB61D841E, FD85DF51F22AC2D2);
		}

		::System::Void _ctor_1(::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Splines::BezierKnot>* B4757996AA3BE291, ::System::Collections::Generic::IReadOnlyList_1<::System::Int32>* B9D3A4D2637F0EBA, ::System::Boolean AA79F342067068B2, ::Unity::Mathematics::float4x4 FC109E6EB61D841E, ::System::Boolean A10747DAED8FFEB7, ::Unity::Collections::Allocator FD85DF51F22AC2D2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Splines::BezierKnot>*, ::System::Collections::Generic::IReadOnlyList_1<::System::Int32>*, ::System::Boolean, ::Unity::Mathematics::float4x4, ::System::Boolean, ::Unity::Collections::Allocator))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_NATIVESPLINE__CTOR_1_OFFSET))(this, B4757996AA3BE291, B9D3A4D2637F0EBA, AA79F342067068B2, FC109E6EB61D841E, A10747DAED8FFEB7, FD85DF51F22AC2D2);
		}

		::System::Void _ctor_2(::UnityEngine::Splines::ISpline* F9BABE32FF859ED8, ::Unity::Mathematics::float4x4 FC109E6EB61D841E, ::System::Boolean A10747DAED8FFEB7, ::Unity::Collections::Allocator FD85DF51F22AC2D2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Splines::ISpline*, ::Unity::Mathematics::float4x4, ::System::Boolean, ::Unity::Collections::Allocator))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_NATIVESPLINE__CTOR_2_OFFSET))(this, F9BABE32FF859ED8, FC109E6EB61D841E, A10747DAED8FFEB7, FD85DF51F22AC2D2);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_NATIVESPLINE_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}

		::System::Single GetLength()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_NATIVESPLINE_GETLENGTH_OFFSET))(this);
		}

		::System::Single GetCurveInterpolation(::System::Int32 A66D2451B003A62E, ::System::Single F815D0554F195F8D)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_NATIVESPLINE_GETCURVEINTERPOLATION_OFFSET))(this, A66D2451B003A62E, F815D0554F195F8D);
		}

		::System::Boolean get_Closed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_NATIVESPLINE_GET_CLOSED_OFFSET))(this);
		}

		::UnityEngine::Splines::BezierKnot get_Item(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::Splines::BezierKnot(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_NATIVESPLINE_GET_ITEM_OFFSET))(this, A49D34EC4D431153);
		}

		::Unity::Mathematics::float3 GetCurveUpVector(::System::Int32 A49D34EC4D431153, ::System::Single E3528DD04464D710)
		{
			return ((::Unity::Mathematics::float3(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_NATIVESPLINE_GETCURVEUPVECTOR_OFFSET))(this, A49D34EC4D431153, E3528DD04464D710);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_NATIVESPLINE_DISPOSE_OFFSET))(this);
		}

		::System::Single GetCurveLength(::System::Int32 A66D2451B003A62E)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_NATIVESPLINE_GETCURVELENGTH_OFFSET))(this, A66D2451B003A62E);
		}

		::System::Collections::Generic::IEnumerator_1<::UnityEngine::Splines::BezierKnot>* GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::UnityEngine::Splines::BezierKnot>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_NATIVESPLINE_GETENUMERATOR_OFFSET))(this);
		}

		::UnityEngine::Splines::BezierCurve GetCurve(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::Splines::BezierCurve(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_NATIVESPLINE_GETCURVE_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_NATIVESPLINE_GET_COUNT_OFFSET))(this);
		}
	};
}
