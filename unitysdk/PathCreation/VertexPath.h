#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PathCreation/EndOfPathInstruction.h"
#include "unitysdk/PathCreation/PathSpace.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/PathCreation/VertexPath_TimeOnPathData.h"
#include "unitysdk/UnityEngine/Quaternion.h"

namespace PathCreation { class BezierPath; }
namespace PathCreation::Utility { class VertexPathUtility_PathSplitData; }
namespace UnityEngine { class Transform; }

#define PATHCREATION_VERTEXPATH_CALCULATECLOSESTPOINTONPATHDATA_OFFSET UNITYSDK_OFFSET(0x2093F860)
#define PATHCREATION_VERTEXPATH_CALCULATEPERCENTONPATHDATA_OFFSET UNITYSDK_OFFSET(0x2093F2D0)
#define PATHCREATION_VERTEXPATH_GETCLOSESTDISTANCEALONGPATH_OFFSET UNITYSDK_OFFSET(0x20935AB0)
#define PATHCREATION_VERTEXPATH_GETCLOSESTPOINTONPATH_OFFSET UNITYSDK_OFFSET(0x2093F560)
#define PATHCREATION_VERTEXPATH_GETCLOSESTTIMEONPATH_OFFSET UNITYSDK_OFFSET(0x209400B0)
#define PATHCREATION_VERTEXPATH_GETDIRECTIONATDISTANCE_OFFSET UNITYSDK_OFFSET(0x2093EAB0)
#define PATHCREATION_VERTEXPATH_GETDIRECTION_OFFSET UNITYSDK_OFFSET(0x2093EAE0)
#define PATHCREATION_VERTEXPATH_GETNORMALATDISTANCE_OFFSET UNITYSDK_OFFSET(0x2093ECE0)
#define PATHCREATION_VERTEXPATH_GETNORMAL_1_OFFSET UNITYSDK_OFFSET(0x2093ED10)
#define PATHCREATION_VERTEXPATH_GETNORMAL_OFFSET UNITYSDK_OFFSET(0x209385B0)
#define PATHCREATION_VERTEXPATH_GETPOINTATDISTANCE_OFFSET UNITYSDK_OFFSET(0x209359B0)
#define PATHCREATION_VERTEXPATH_GETPOINTATTIME_OFFSET UNITYSDK_OFFSET(0x2093E7D0)
#define PATHCREATION_VERTEXPATH_GETPOINT_OFFSET UNITYSDK_OFFSET(0x209386F0)
#define PATHCREATION_VERTEXPATH_GETROTATIONATDISTANCE_OFFSET UNITYSDK_OFFSET(0x209359E0)
#define PATHCREATION_VERTEXPATH_GETROTATION_OFFSET UNITYSDK_OFFSET(0x2093EF10)
#define PATHCREATION_VERTEXPATH_GETTANGENT_OFFSET UNITYSDK_OFFSET(0x20938470)
#define PATHCREATION_VERTEXPATH_GET_NUMPOINTS_OFFSET UNITYSDK_OFFSET(0x20938450)
#define PATHCREATION_VERTEXPATH_UPDATETRANSFORM_OFFSET UNITYSDK_OFFSET(0x2093E7C0)
#define PATHCREATION_VERTEXPATH__CTOR_1_OFFSET UNITYSDK_OFFSET(0x2093E770)
#define PATHCREATION_VERTEXPATH__CTOR_2_OFFSET UNITYSDK_OFFSET(0x2093D700)
#define PATHCREATION_VERTEXPATH__CTOR_OFFSET UNITYSDK_OFFSET(0x209395C0)

namespace PathCreation
{
	inline static constexpr unsigned int VertexPath_TypeDefinitionIndex = 37031;

	class VertexPath : public ::System::Object
	{
	public:
		// static const ::System::Int32 accuracy = 0xA; // 0x0
		// static const ::System::Single minVertexSpacing; // 0x0
		::Il2CppArray<::System::Single>* times; // 0x10
		::Il2CppArray<::System::Single>* cumulativeLengthAtEachVertex; // 0x18
		::Il2CppArray<::UnityEngine::Vector3>* localNormals; // 0x20
		::Il2CppArray<::UnityEngine::Vector3>* localPoints; // 0x28
		::UnityEngine::Transform* transform; // 0x30
		::Il2CppArray<::UnityEngine::Vector3>* localTangents; // 0x38
		::System::Boolean isClosedLoop; // 0x40
		::System::Byte _padding0[0x3];
		::PathCreation::PathSpace space; // 0x44
		::UnityEngine::Bounds bounds; // 0x48
		::UnityEngine::Vector3 up; // 0x60
		::System::Single length; // 0x6C

		::System::Void _ctor(::PathCreation::BezierPath* bezierPath, ::UnityEngine::Transform* transform, ::System::Single maxAngleError, ::System::Single minVertexDst)
		{
			return ((::System::Void(*)(::PVOID, ::PathCreation::BezierPath*, ::UnityEngine::Transform*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + PATHCREATION_VERTEXPATH__CTOR_OFFSET))(this, bezierPath, transform, maxAngleError, minVertexDst);
		}

		::System::Void _ctor_1(::PathCreation::BezierPath* bezierPath, ::UnityEngine::Transform* transform, ::System::Single vertexSpacing)
		{
			return ((::System::Void(*)(::PVOID, ::PathCreation::BezierPath*, ::UnityEngine::Transform*, ::System::Single))((::PBYTE)hIl2Cpp + PATHCREATION_VERTEXPATH__CTOR_1_OFFSET))(this, bezierPath, transform, vertexSpacing);
		}

		::System::Void _ctor_2(::PathCreation::BezierPath* bezierPath, ::PathCreation::Utility::VertexPathUtility_PathSplitData* pathSplitData, ::UnityEngine::Transform* transform)
		{
			return ((::System::Void(*)(::PVOID, ::PathCreation::BezierPath*, ::PathCreation::Utility::VertexPathUtility_PathSplitData*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + PATHCREATION_VERTEXPATH__CTOR_2_OFFSET))(this, bezierPath, pathSplitData, transform);
		}

		::System::Void UpdateTransform(::UnityEngine::Transform* transform)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + PATHCREATION_VERTEXPATH_UPDATETRANSFORM_OFFSET))(this, transform);
		}

		::System::Int32 get_NumPoints()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PATHCREATION_VERTEXPATH_GET_NUMPOINTS_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetTangent(::System::Int32 index)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PATHCREATION_VERTEXPATH_GETTANGENT_OFFSET))(this, index);
		}

		::UnityEngine::Vector3 GetNormal(::System::Int32 index)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PATHCREATION_VERTEXPATH_GETNORMAL_OFFSET))(this, index);
		}

		::UnityEngine::Vector3 GetPoint(::System::Int32 index)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PATHCREATION_VERTEXPATH_GETPOINT_OFFSET))(this, index);
		}

		::UnityEngine::Vector3 GetPointAtDistance(::System::Single dst, ::PathCreation::EndOfPathInstruction endOfPathInstruction)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single, ::PathCreation::EndOfPathInstruction))((::PBYTE)hIl2Cpp + PATHCREATION_VERTEXPATH_GETPOINTATDISTANCE_OFFSET))(this, dst, endOfPathInstruction);
		}

		::UnityEngine::Vector3 GetDirectionAtDistance(::System::Single dst, ::PathCreation::EndOfPathInstruction endOfPathInstruction)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single, ::PathCreation::EndOfPathInstruction))((::PBYTE)hIl2Cpp + PATHCREATION_VERTEXPATH_GETDIRECTIONATDISTANCE_OFFSET))(this, dst, endOfPathInstruction);
		}

		::UnityEngine::Vector3 GetNormalAtDistance(::System::Single dst, ::PathCreation::EndOfPathInstruction endOfPathInstruction)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single, ::PathCreation::EndOfPathInstruction))((::PBYTE)hIl2Cpp + PATHCREATION_VERTEXPATH_GETNORMALATDISTANCE_OFFSET))(this, dst, endOfPathInstruction);
		}

		::UnityEngine::Quaternion GetRotationAtDistance(::System::Single dst, ::PathCreation::EndOfPathInstruction endOfPathInstruction)
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID, ::System::Single, ::PathCreation::EndOfPathInstruction))((::PBYTE)hIl2Cpp + PATHCREATION_VERTEXPATH_GETROTATIONATDISTANCE_OFFSET))(this, dst, endOfPathInstruction);
		}

		::UnityEngine::Vector3 GetPointAtTime(::System::Single t, ::PathCreation::EndOfPathInstruction endOfPathInstruction)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single, ::PathCreation::EndOfPathInstruction))((::PBYTE)hIl2Cpp + PATHCREATION_VERTEXPATH_GETPOINTATTIME_OFFSET))(this, t, endOfPathInstruction);
		}

		::UnityEngine::Vector3 GetDirection(::System::Single t, ::PathCreation::EndOfPathInstruction endOfPathInstruction)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single, ::PathCreation::EndOfPathInstruction))((::PBYTE)hIl2Cpp + PATHCREATION_VERTEXPATH_GETDIRECTION_OFFSET))(this, t, endOfPathInstruction);
		}

		::UnityEngine::Vector3 GetNormal_1(::System::Single t, ::PathCreation::EndOfPathInstruction endOfPathInstruction)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single, ::PathCreation::EndOfPathInstruction))((::PBYTE)hIl2Cpp + PATHCREATION_VERTEXPATH_GETNORMAL_1_OFFSET))(this, t, endOfPathInstruction);
		}

		::UnityEngine::Quaternion GetRotation(::System::Single t, ::PathCreation::EndOfPathInstruction endOfPathInstruction)
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID, ::System::Single, ::PathCreation::EndOfPathInstruction))((::PBYTE)hIl2Cpp + PATHCREATION_VERTEXPATH_GETROTATION_OFFSET))(this, t, endOfPathInstruction);
		}

		::UnityEngine::Vector3 GetClosestPointOnPath(::UnityEngine::Vector3 worldPoint)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + PATHCREATION_VERTEXPATH_GETCLOSESTPOINTONPATH_OFFSET))(this, worldPoint);
		}

		::System::Single GetClosestTimeOnPath(::UnityEngine::Vector3 worldPoint)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + PATHCREATION_VERTEXPATH_GETCLOSESTTIMEONPATH_OFFSET))(this, worldPoint);
		}

		::System::Single GetClosestDistanceAlongPath(::UnityEngine::Vector3 worldPoint)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + PATHCREATION_VERTEXPATH_GETCLOSESTDISTANCEALONGPATH_OFFSET))(this, worldPoint);
		}

		::PathCreation::VertexPath_TimeOnPathData CalculatePercentOnPathData(::System::Single t, ::PathCreation::EndOfPathInstruction endOfPathInstruction)
		{
			return ((::PathCreation::VertexPath_TimeOnPathData(*)(::PVOID, ::System::Single, ::PathCreation::EndOfPathInstruction))((::PBYTE)hIl2Cpp + PATHCREATION_VERTEXPATH_CALCULATEPERCENTONPATHDATA_OFFSET))(this, t, endOfPathInstruction);
		}

		::PathCreation::VertexPath_TimeOnPathData CalculateClosestPointOnPathData(::UnityEngine::Vector3 worldPoint)
		{
			return ((::PathCreation::VertexPath_TimeOnPathData(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + PATHCREATION_VERTEXPATH_CALCULATECLOSESTPOINTONPATHDATA_OFFSET))(this, worldPoint);
		}
	};
}
