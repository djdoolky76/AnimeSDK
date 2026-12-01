#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define GEOMETRYNODE_GEOMETRYSPLINE_COMPUTESIG_OFFSET UNITYSDK_OFFSET(0x1E879E50)
#define GEOMETRYNODE_GEOMETRYSPLINE_ENSUREARRAYS_OFFSET UNITYSDK_OFFSET(0x1E87A460)
#define GEOMETRYNODE_GEOMETRYSPLINE_ENSURECACHE_OFFSET UNITYSDK_OFFSET(0x1E879820)
#define GEOMETRYNODE_GEOMETRYSPLINE_EVALSEGMENT_OFFSET UNITYSDK_OFFSET(0x1E87A4D0)
#define GEOMETRYNODE_GEOMETRYSPLINE_EVALUATEARCLOCAL_OFFSET UNITYSDK_OFFSET(0x1E879950)
#define GEOMETRYNODE_GEOMETRYSPLINE_GETSAMPLEDISTANCE_OFFSET UNITYSDK_OFFSET(0x1E8625F0)
#define GEOMETRYNODE_GEOMETRYSPLINE_GETSAMPLELOCAL_OFFSET UNITYSDK_OFFSET(0x1E862570)
#define GEOMETRYNODE_GEOMETRYSPLINE_GET_CACHESIGNATURE_OFFSET UNITYSDK_OFFSET(0x1E85ECC0)
#define GEOMETRYNODE_GEOMETRYSPLINE_GET_SAMPLECOUNT_OFFSET UNITYSDK_OFFSET(0x1E862550)
#define GEOMETRYNODE_GEOMETRYSPLINE_GET_TOTALLENGTH_OFFSET UNITYSDK_OFFSET(0x1E879800)
#define GEOMETRYNODE_GEOMETRYSPLINE_LOCATEARC_OFFSET UNITYSDK_OFFSET(0x1E879AC0)
#define GEOMETRYNODE_GEOMETRYSPLINE_MARKDIRTY_OFFSET UNITYSDK_OFFSET(0x1E8797D0)
#define GEOMETRYNODE_GEOMETRYSPLINE_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0x1E87A770)
#define GEOMETRYNODE_GEOMETRYSPLINE_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x1E8797E0)
#define GEOMETRYNODE_GEOMETRYSPLINE_PROJECTTOU01_OFFSET UNITYSDK_OFFSET(0x1E879D50)
#define GEOMETRYNODE_GEOMETRYSPLINE_REBUILD_OFFSET UNITYSDK_OFFSET(0x1E879F50)
#define GEOMETRYNODE_GEOMETRYSPLINE_RESET_OFFSET UNITYSDK_OFFSET(0x1E8796B0)
#define GEOMETRYNODE_GEOMETRYSPLINE_TANGENTARCLOCAL_OFFSET UNITYSDK_OFFSET(0x1E879BC0)
#define GEOMETRYNODE_GEOMETRYSPLINE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E87A910)

namespace GeometryNode
{
	inline static constexpr unsigned int GeometrySpline_TypeDefinitionIndex = 100031;

	class GeometrySpline : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* controlPoints; // 0x18
		::System::Boolean closed; // 0x20
		::System::Byte _padding0[0x3];
		::System::Int32 samplesPerSegment; // 0x24
		::Il2CppArray<::UnityEngine::Vector3>* _pos; // 0x28
		::Il2CppArray<::System::Single>* _cum; // 0x30
		::System::Int32 _count; // 0x38
		::System::Single _total; // 0x3C
		::System::Int32 _sig; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYSPLINE__CTOR_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYSPLINE_RESET_OFFSET))(this);
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYSPLINE_ONVALIDATE_OFFSET))(this);
		}

		::System::Void MarkDirty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYSPLINE_MARKDIRTY_OFFSET))(this);
		}

		::System::Single get_TotalLength()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYSPLINE_GET_TOTALLENGTH_OFFSET))(this);
		}

		::System::Int32 get_SampleCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYSPLINE_GET_SAMPLECOUNT_OFFSET))(this);
		}

		::System::Int32 get_CacheSignature()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYSPLINE_GET_CACHESIGNATURE_OFFSET))(this);
		}

		::System::Single GetSampleDistance(::System::Int32 i)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYSPLINE_GETSAMPLEDISTANCE_OFFSET))(this, i);
		}

		::UnityEngine::Vector3 GetSampleLocal(::System::Int32 i)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYSPLINE_GETSAMPLELOCAL_OFFSET))(this, i);
		}

		::UnityEngine::Vector3 EvaluateArcLocal(::System::Single u01)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYSPLINE_EVALUATEARCLOCAL_OFFSET))(this, u01);
		}

		::UnityEngine::Vector3 TangentArcLocal(::System::Single u01)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYSPLINE_TANGENTARCLOCAL_OFFSET))(this, u01);
		}

		::System::Single ProjectToU01(::UnityEngine::Vector3 localPoint)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYSPLINE_PROJECTTOU01_OFFSET))(this, localPoint);
		}

		::System::Void LocateArc(::System::Single target, ::System::Int32& j, ::System::Single& f)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Int32&, ::System::Single&))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYSPLINE_LOCATEARC_OFFSET))(this, target, j, f);
		}

		::System::Void EnsureCache()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYSPLINE_ENSURECACHE_OFFSET))(this);
		}

		::System::Int32 ComputeSig()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYSPLINE_COMPUTESIG_OFFSET))(this);
		}

		::System::Void Rebuild()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYSPLINE_REBUILD_OFFSET))(this);
		}

		::System::Void EnsureArrays(::System::Int32 need)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYSPLINE_ENSUREARRAYS_OFFSET))(this, need);
		}

		::UnityEngine::Vector3 EvalSegment(::System::Int32 seg, ::System::Single t, ::System::Int32 n)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Int32, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYSPLINE_EVALSEGMENT_OFFSET))(this, seg, t, n);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYSPLINE_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}
	};
}
