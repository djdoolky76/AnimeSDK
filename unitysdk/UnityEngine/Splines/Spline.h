#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/Unity/Mathematics/float4.h"
#include "unitysdk/UnityEngine/Splines/BezierKnot.h"
#include "unitysdk/UnityEngine/Splines/BezierTangent.h"
#include "unitysdk/UnityEngine/Splines/SplineModification.h"
#include "unitysdk/UnityEngine/Splines/SplineType.h"
#include "unitysdk/UnityEngine/Splines/TangentMode.h"
#include "unitysdk/Unity/Mathematics/float3.h"
#include "unitysdk/UnityEngine/Splines/BezierCurve.h"
#include "unitysdk/UnityEngine/Splines/DistanceToInterpolation.h"
#include "unitysdk/UnityEngine/Splines/SplineRange.h"

namespace System { class Action; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Object; }
namespace UnityEngine::Splines { class ISplineModificationHandler; }
namespace UnityEngine::Splines { template <typename T> class SplineDataDictionary_1; }

#define UNITYENGINE_SPLINES_SPLINE_ADD_1_OFFSET UNITYSDK_OFFSET(0x14F1A1D0)
#define UNITYENGINE_SPLINES_SPLINE_ADD_CHANGED_OFFSET UNITYSDK_OFFSET(0x14F19320)
#define UNITYENGINE_SPLINES_SPLINE_ADD_OFFSET UNITYSDK_OFFSET(0x14F1A170)
#define UNITYENGINE_SPLINES_SPLINE_APPLYTANGENTMODENONOTIFY_OFFSET UNITYSDK_OFFSET(0x14F19720)
#define UNITYENGINE_SPLINES_SPLINE_CACHEKNOTOPERATIONCURVES_OFFSET UNITYSDK_OFFSET(0x14F19670)
#define UNITYENGINE_SPLINES_SPLINE_CLEAR_OFFSET UNITYSDK_OFFSET(0x14F1A0E0)
#define UNITYENGINE_SPLINES_SPLINE_CONTAINS_OFFSET UNITYSDK_OFFSET(0x14F1BF70)
#define UNITYENGINE_SPLINES_SPLINE_COPYTO_OFFSET UNITYSDK_OFFSET(0x14F1C0C0)
#define UNITYENGINE_SPLINES_SPLINE_ENSUREMETADATAVALID_OFFSET UNITYSDK_OFFSET(0x14F19520)
#define UNITYENGINE_SPLINES_SPLINE_GETCURVEDISTANCELUT_OFFSET UNITYSDK_OFFSET(0x14F1AF70)
#define UNITYENGINE_SPLINES_SPLINE_GETCURVEINTERPOLATION_OFFSET UNITYSDK_OFFSET(0x14F1BF00)
#define UNITYENGINE_SPLINES_SPLINE_GETCURVELENGTH_OFFSET UNITYSDK_OFFSET(0x14F1C3F0)
#define UNITYENGINE_SPLINES_SPLINE_GETCURVEUPVECTOR_OFFSET UNITYSDK_OFFSET(0x14F1C790)
#define UNITYENGINE_SPLINES_SPLINE_GETCURVE_OFFSET UNITYSDK_OFFSET(0x14F1B2B0)
#define UNITYENGINE_SPLINES_SPLINE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x14F1C620)
#define UNITYENGINE_SPLINES_SPLINE_GETLENGTH_OFFSET UNITYSDK_OFFSET(0x14F1C590)
#define UNITYENGINE_SPLINES_SPLINE_GETTANGENTMODE_OFFSET UNITYSDK_OFFSET(0x14F1BFE0)
#define UNITYENGINE_SPLINES_SPLINE_GET_CLOSED_OFFSET UNITYSDK_OFFSET(0x14F1C6A0)
#define UNITYENGINE_SPLINES_SPLINE_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x14F19700)
#define UNITYENGINE_SPLINES_SPLINE_GET_EMBEDDEDSPLINEDATA_OFFSET UNITYSDK_OFFSET(0x14F1C1C0)
#define UNITYENGINE_SPLINES_SPLINE_GET_ISREADONLY_OFFSET UNITYSDK_OFFSET(0x14F1BFD0)
#define UNITYENGINE_SPLINES_SPLINE_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x14F1AD40)
#define UNITYENGINE_SPLINES_SPLINE_INDEXOF_OFFSET UNITYSDK_OFFSET(0x14F1C070)
#define UNITYENGINE_SPLINES_SPLINE_INSERT_1_OFFSET UNITYSDK_OFFSET(0x14F1C6C0)
#define UNITYENGINE_SPLINES_SPLINE_INSERT_2_OFFSET UNITYSDK_OFFSET(0x14F1BAF0)
#define UNITYENGINE_SPLINES_SPLINE_INSERT_OFFSET UNITYSDK_OFFSET(0x14F1BAB0)
#define UNITYENGINE_SPLINES_SPLINE_ONSPLINECHANGED_OFFSET UNITYSDK_OFFSET(0x14F1C6B0)
#define UNITYENGINE_SPLINES_SPLINE_REMOVEAT_OFFSET UNITYSDK_OFFSET(0x14F193B0)
#define UNITYENGINE_SPLINES_SPLINE_REMOVE_CHANGED_OFFSET UNITYSDK_OFFSET(0x14F1A230)
#define UNITYENGINE_SPLINES_SPLINE_REMOVE_OFFSET UNITYSDK_OFFSET(0x14F1A5E0)
#define UNITYENGINE_SPLINES_SPLINE_SETDIRTYNONOTIFY_OFFSET UNITYSDK_OFFSET(0x14F1C100)
#define UNITYENGINE_SPLINES_SPLINE_SETDIRTY_OFFSET UNITYSDK_OFFSET(0x14F19CA0)
#define UNITYENGINE_SPLINES_SPLINE_SETKNOTNONOTIFY_OFFSET UNITYSDK_OFFSET(0x14F1BD10)
#define UNITYENGINE_SPLINES_SPLINE_SETKNOT_OFFSET UNITYSDK_OFFSET(0x14F1BCA0)
#define UNITYENGINE_SPLINES_SPLINE_SETTANGENTMODENONOTIFY_OFFSET UNITYSDK_OFFSET(0x14F1A650)
#define UNITYENGINE_SPLINES_SPLINE_SETTANGENTMODE_1_OFFSET UNITYSDK_OFFSET(0x14F1A310)
#define UNITYENGINE_SPLINES_SPLINE_SETTANGENTMODE_OFFSET UNITYSDK_OFFSET(0x14F1A2C0)
#define UNITYENGINE_SPLINES_SPLINE_SET_CLOSED_OFFSET UNITYSDK_OFFSET(0x14F1C220)
#define UNITYENGINE_SPLINES_SPLINE_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x14F1D340)
#define UNITYENGINE_SPLINES_SPLINE_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x14F1C710)
#define UNITYENGINE_SPLINES_SPLINE__CTOR_OFFSET UNITYSDK_OFFSET(0x14F1ADC0)

namespace UnityEngine::Splines
{
	inline static constexpr unsigned int Spline_TypeDefinitionIndex = 60457;

	class Spline : public ::System::Object
	{
	public:
		static ::System::Action_3<::UnityEngine::Splines::Spline*, ::System::Int32, ::UnityEngine::Splines::SplineModification>** StaticGet_Changed()
		{
			return (::System::Action_3<::UnityEngine::Splines::Spline*, ::System::Int32, ::UnityEngine::Splines::SplineModification>**)Il2CppClass::FromTypeDefinitionIndex(Spline_TypeDefinitionIndex)->GetStaticField(0x2A038, 2);
		}
		::UnityEngine::Splines::SplineType m_EditModeType; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::UnityEngine::Splines::BezierKnot>* m_Knots; // 0x18
		::System::Single m_Length; // 0x20
		::System::Byte _padding1[0x4];
		::System::Collections::Generic::List_1<::System::Object*>* m_MetaData; // 0x28
		::System::Boolean m_Closed; // 0x30
		::System::Byte _padding2[0x7];
		::UnityEngine::Splines::SplineDataDictionary_1<::System::Int32>* m_IntData; // 0x38
		::UnityEngine::Splines::SplineDataDictionary_1<::System::Single>* m_FloatData; // 0x40
		::UnityEngine::Splines::SplineDataDictionary_1<::Unity::Mathematics::float4>* m_Float4Data; // 0x48
		::UnityEngine::Splines::SplineDataDictionary_1<::UnityEngine::Object*>* m_ObjectData; // 0x50
		::System::Action* changed; // 0x58
		::System::ValueTuple_2<::System::Single, ::System::Single> m_LastKnotChangeCurveLengths; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINE__CTOR_OFFSET))(this);
		}

		static ::System::Void add_Changed(::System::Action_3<::UnityEngine::Splines::Spline*, ::System::Int32, ::UnityEngine::Splines::SplineModification>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Action_3<::UnityEngine::Splines::Spline*, ::System::Int32, ::UnityEngine::Splines::SplineModification>*))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINE_ADD_CHANGED_OFFSET))(E195662459BB85EA);
		}

		::System::Void RemoveAt(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINE_REMOVEAT_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINE_CLEAR_OFFSET))(this);
		}

		::System::Void Add(::UnityEngine::Splines::BezierKnot BFADF3D8BE4A3DE6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Splines::BezierKnot))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINE_ADD_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		static ::System::Void remove_Changed(::System::Action_3<::UnityEngine::Splines::Spline*, ::System::Int32, ::UnityEngine::Splines::SplineModification>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Action_3<::UnityEngine::Splines::Spline*, ::System::Int32, ::UnityEngine::Splines::SplineModification>*))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINE_REMOVE_CHANGED_OFFSET))(E195662459BB85EA);
		}

		::System::Void SetTangentMode(::UnityEngine::Splines::TangentMode AD0883B4E44D676B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Splines::TangentMode))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINE_SETTANGENTMODE_OFFSET))(this, AD0883B4E44D676B);
		}

		::System::Boolean Remove(::UnityEngine::Splines::BezierKnot BFADF3D8BE4A3DE6)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Splines::BezierKnot))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINE_REMOVE_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::System::Void SetTangentModeNoNotify(::System::Int32 A49D34EC4D431153, ::UnityEngine::Splines::TangentMode AD0883B4E44D676B, ::UnityEngine::Splines::BezierTangent B56A8E3C0C9FF31A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Splines::TangentMode, ::UnityEngine::Splines::BezierTangent))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINE_SETTANGENTMODENONOTIFY_OFFSET))(this, A49D34EC4D431153, AD0883B4E44D676B, B56A8E3C0C9FF31A);
		}

		::UnityEngine::Splines::BezierKnot get_Item(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::Splines::BezierKnot(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINE_GET_ITEM_OFFSET))(this, A49D34EC4D431153);
		}

		::Il2CppArray<::UnityEngine::Splines::DistanceToInterpolation>* GetCurveDistanceLut(::System::Int32 A49D34EC4D431153)
		{
			return ((::Il2CppArray<::UnityEngine::Splines::DistanceToInterpolation>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINE_GETCURVEDISTANCELUT_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void Insert(::System::Int32 A49D34EC4D431153, ::UnityEngine::Splines::BezierKnot F740162D7DA58DED, ::UnityEngine::Splines::TangentMode AD0883B4E44D676B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Splines::BezierKnot, ::UnityEngine::Splines::TangentMode))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINE_INSERT_OFFSET))(this, A49D34EC4D431153, F740162D7DA58DED, AD0883B4E44D676B);
		}

		::System::Void SetKnot(::System::Int32 A49D34EC4D431153, ::UnityEngine::Splines::BezierKnot E195662459BB85EA, ::UnityEngine::Splines::BezierTangent B56A8E3C0C9FF31A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Splines::BezierKnot, ::UnityEngine::Splines::BezierTangent))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINE_SETKNOT_OFFSET))(this, A49D34EC4D431153, E195662459BB85EA, B56A8E3C0C9FF31A);
		}

		::System::Single GetCurveInterpolation(::System::Int32 A66D2451B003A62E, ::System::Single F815D0554F195F8D)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINE_GETCURVEINTERPOLATION_OFFSET))(this, A66D2451B003A62E, F815D0554F195F8D);
		}

		::System::Boolean Contains(::UnityEngine::Splines::BezierKnot BFADF3D8BE4A3DE6)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Splines::BezierKnot))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINE_CONTAINS_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::System::Boolean get_IsReadOnly()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINE_GET_ISREADONLY_OFFSET))(this);
		}

		::UnityEngine::Splines::TangentMode GetTangentMode(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::Splines::TangentMode(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINE_GETTANGENTMODE_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Int32 IndexOf(::UnityEngine::Splines::BezierKnot BFADF3D8BE4A3DE6)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Splines::BezierKnot))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINE_INDEXOF_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::System::Void SetKnotNoNotify(::System::Int32 A49D34EC4D431153, ::UnityEngine::Splines::BezierKnot E195662459BB85EA, ::UnityEngine::Splines::BezierTangent B56A8E3C0C9FF31A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Splines::BezierKnot, ::UnityEngine::Splines::BezierTangent))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINE_SETKNOTNONOTIFY_OFFSET))(this, A49D34EC4D431153, E195662459BB85EA, B56A8E3C0C9FF31A);
		}

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINE_GET_COUNT_OFFSET))(this);
		}

		::System::Void CopyTo(::Il2CppArray<::UnityEngine::Splines::BezierKnot>* E59ACB20668AB767, ::System::Int32 EDFAB8E98FC049F4)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Splines::BezierKnot>*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINE_COPYTO_OFFSET))(this, E59ACB20668AB767, EDFAB8E98FC049F4);
		}

		::System::Void SetDirty(::UnityEngine::Splines::SplineModification A61C0846DD2E2090, ::System::Int32 B7AD691BE0EF9F16)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Splines::SplineModification, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINE_SETDIRTY_OFFSET))(this, A61C0846DD2E2090, B7AD691BE0EF9F16);
		}

		::System::Void set_Closed(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINE_SET_CLOSED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetDirtyNoNotify()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINE_SETDIRTYNONOTIFY_OFFSET))(this);
		}

		::System::Void EnsureMetaDataValid()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINE_ENSUREMETADATAVALID_OFFSET))(this);
		}

		::System::Single GetCurveLength(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINE_GETCURVELENGTH_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Single GetLength()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINE_GETLENGTH_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::UnityEngine::Splines::BezierKnot>* GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::UnityEngine::Splines::BezierKnot>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINE_GETENUMERATOR_OFFSET))(this);
		}

		::System::Boolean get_Closed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINE_GET_CLOSED_OFFSET))(this);
		}

		::System::Void OnSplineChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINE_ONSPLINECHANGED_OFFSET))(this);
		}

		::System::Void Insert_1(::System::Int32 A49D34EC4D431153, ::UnityEngine::Splines::BezierKnot F740162D7DA58DED)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Splines::BezierKnot))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINE_INSERT_1_OFFSET))(this, A49D34EC4D431153, F740162D7DA58DED);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINE_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}

		::Unity::Mathematics::float3 GetCurveUpVector(::System::Int32 A49D34EC4D431153, ::System::Single E3528DD04464D710)
		{
			return ((::Unity::Mathematics::float3(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINE_GETCURVEUPVECTOR_OFFSET))(this, A49D34EC4D431153, E3528DD04464D710);
		}

		::System::Void ApplyTangentModeNoNotify(::System::Int32 A49D34EC4D431153, ::UnityEngine::Splines::BezierTangent B56A8E3C0C9FF31A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Splines::BezierTangent))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINE_APPLYTANGENTMODENONOTIFY_OFFSET))(this, A49D34EC4D431153, B56A8E3C0C9FF31A);
		}

		::System::Void Add_1(::UnityEngine::Splines::BezierKnot BFADF3D8BE4A3DE6, ::UnityEngine::Splines::TangentMode AD0883B4E44D676B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Splines::BezierKnot, ::UnityEngine::Splines::TangentMode))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINE_ADD_1_OFFSET))(this, BFADF3D8BE4A3DE6, AD0883B4E44D676B);
		}

		::System::Void CacheKnotOperationCurves(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINE_CACHEKNOTOPERATIONCURVES_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void Insert_2(::System::Int32 A49D34EC4D431153, ::UnityEngine::Splines::BezierKnot F740162D7DA58DED, ::UnityEngine::Splines::TangentMode AD0883B4E44D676B, ::System::Single FE39CC24BEC8DB0E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Splines::BezierKnot, ::UnityEngine::Splines::TangentMode, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINE_INSERT_2_OFFSET))(this, A49D34EC4D431153, F740162D7DA58DED, AD0883B4E44D676B, FE39CC24BEC8DB0E);
		}

		::System::Void SetTangentMode_1(::UnityEngine::Splines::SplineRange A6192ED9E9F362A3, ::UnityEngine::Splines::TangentMode AD0883B4E44D676B, ::UnityEngine::Splines::BezierTangent B56A8E3C0C9FF31A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Splines::SplineRange, ::UnityEngine::Splines::TangentMode, ::UnityEngine::Splines::BezierTangent))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINE_SETTANGENTMODE_1_OFFSET))(this, A6192ED9E9F362A3, AD0883B4E44D676B, B56A8E3C0C9FF31A);
		}

		::UnityEngine::Splines::BezierCurve GetCurve(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::Splines::BezierCurve(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINE_GETCURVE_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Collections::Generic::IEnumerable_1<::UnityEngine::Splines::ISplineModificationHandler*>* get_embeddedSplineData()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::UnityEngine::Splines::ISplineModificationHandler*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINE_GET_EMBEDDEDSPLINEDATA_OFFSET))(this);
		}

		::System::Void set_Item(::System::Int32 A49D34EC4D431153, ::UnityEngine::Splines::BezierKnot E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Splines::BezierKnot))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINE_SET_ITEM_OFFSET))(this, A49D34EC4D431153, E195662459BB85EA);
		}
	};
}
