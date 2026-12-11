#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cinemachine/CinemachinePathBase_PositionUnits.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace Cinemachine { class CinemachinePathBase_Appearance; }

#define CINEMACHINE_CINEMACHINEPATHBASE_DISTANCECACHEISVALID_OFFSET UNITYSDK_OFFSET(0xD89E080)
#define CINEMACHINE_CINEMACHINEPATHBASE_EVALUATEORIENTATIONATUNIT_OFFSET UNITYSDK_OFFSET(0xD852D50)
#define CINEMACHINE_CINEMACHINEPATHBASE_EVALUATEORIENTATION_OFFSET UNITYSDK_OFFSET(0xD89EF90)
#define CINEMACHINE_CINEMACHINEPATHBASE_EVALUATEPOSITIONATUNIT_OFFSET UNITYSDK_OFFSET(0xD852D90)
#define CINEMACHINE_CINEMACHINEPATHBASE_EVALUATEPOSITION_OFFSET UNITYSDK_OFFSET(0xD89E440)
#define CINEMACHINE_CINEMACHINEPATHBASE_EVALUATETANGENTATUNIT_OFFSET UNITYSDK_OFFSET(0xD89E4E0)
#define CINEMACHINE_CINEMACHINEPATHBASE_EVALUATETANGENT_OFFSET UNITYSDK_OFFSET(0xD89E520)
#define CINEMACHINE_CINEMACHINEPATHBASE_FINDCLOSESTPOINT_OFFSET UNITYSDK_OFFSET(0xD89E5C0)
#define CINEMACHINE_CINEMACHINEPATHBASE_FROMPATHNATIVEUNITS_OFFSET UNITYSDK_OFFSET(0xD852A60)
#define CINEMACHINE_CINEMACHINEPATHBASE_GET_PATHLENGTH_OFFSET UNITYSDK_OFFSET(0xD89E380)
#define CINEMACHINE_CINEMACHINEPATHBASE_INVALIDATEDISTANCECACHE_OFFSET UNITYSDK_OFFSET(0xD899190)
#define CINEMACHINE_CINEMACHINEPATHBASE_MAXUNIT_OFFSET UNITYSDK_OFFSET(0xD852C50)
#define CINEMACHINE_CINEMACHINEPATHBASE_MINUNIT_OFFSET UNITYSDK_OFFSET(0xD89F160)
#define CINEMACHINE_CINEMACHINEPATHBASE_RESAMPLEPATH_OFFSET UNITYSDK_OFFSET(0xD89EB40)
#define CINEMACHINE_CINEMACHINEPATHBASE_STANDARDIZEPATHDISTANCE_OFFSET UNITYSDK_OFFSET(0xD89E250)
#define CINEMACHINE_CINEMACHINEPATHBASE_STANDARDIZEPOS_OFFSET UNITYSDK_OFFSET(0xD89EA80)
#define CINEMACHINE_CINEMACHINEPATHBASE_STANDARDIZEUNIT_OFFSET UNITYSDK_OFFSET(0xD89E100)
#define CINEMACHINE_CINEMACHINEPATHBASE_TONATIVEPATHUNITS_OFFSET UNITYSDK_OFFSET(0xD852790)
#define CINEMACHINE_CINEMACHINEPATHBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xD897F00)

namespace Cinemachine
{
	inline static constexpr unsigned int CinemachinePathBase_TypeDefinitionIndex = 57131;

	class CinemachinePathBase : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Int32 m_Resolution; // 0x20
		::System::Byte _padding0[0x4];
		::Cinemachine::CinemachinePathBase_Appearance* m_Appearance; // 0x28
		::Il2CppArray<::System::Single>* m_DistanceToPos; // 0x30
		::Il2CppArray<::System::Single>* m_PosToDistance; // 0x38
		::System::Int32 m_CachedSampleSteps; // 0x40
		::System::Single m_PathLength; // 0x44
		::System::Single m_cachedPosStepSize; // 0x48
		::System::Single m_cachedDistanceStepSize; // 0x4C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEPATHBASE__CTOR_OFFSET))(this);
		}

		::System::Void InvalidateDistanceCache()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEPATHBASE_INVALIDATEDISTANCECACHE_OFFSET))(this);
		}

		::System::Boolean DistanceCacheIsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEPATHBASE_DISTANCECACHEISVALID_OFFSET))(this);
		}

		::System::Single StandardizeUnit(::System::Single AF78CCBDE604A425, ::Cinemachine::CinemachinePathBase_PositionUnits A0321AAF7E4DE3D1)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::Cinemachine::CinemachinePathBase_PositionUnits))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEPATHBASE_STANDARDIZEUNIT_OFFSET))(this, AF78CCBDE604A425, A0321AAF7E4DE3D1);
		}

		::System::Single ToNativePathUnits(::System::Single AF78CCBDE604A425, ::Cinemachine::CinemachinePathBase_PositionUnits A0321AAF7E4DE3D1)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::Cinemachine::CinemachinePathBase_PositionUnits))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEPATHBASE_TONATIVEPATHUNITS_OFFSET))(this, AF78CCBDE604A425, A0321AAF7E4DE3D1);
		}

		::UnityEngine::Vector3 EvaluatePosition(::System::Single AF78CCBDE604A425)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEPATHBASE_EVALUATEPOSITION_OFFSET))(this, AF78CCBDE604A425);
		}

		::UnityEngine::Vector3 EvaluateTangentAtUnit(::System::Single AF78CCBDE604A425, ::Cinemachine::CinemachinePathBase_PositionUnits A0321AAF7E4DE3D1)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single, ::Cinemachine::CinemachinePathBase_PositionUnits))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEPATHBASE_EVALUATETANGENTATUNIT_OFFSET))(this, AF78CCBDE604A425, A0321AAF7E4DE3D1);
		}

		::UnityEngine::Vector3 EvaluateTangent(::System::Single AF78CCBDE604A425)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEPATHBASE_EVALUATETANGENT_OFFSET))(this, AF78CCBDE604A425);
		}

		::System::Single FromPathNativeUnits(::System::Single AF78CCBDE604A425, ::Cinemachine::CinemachinePathBase_PositionUnits A0321AAF7E4DE3D1)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::Cinemachine::CinemachinePathBase_PositionUnits))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEPATHBASE_FROMPATHNATIVEUNITS_OFFSET))(this, AF78CCBDE604A425, A0321AAF7E4DE3D1);
		}

		::System::Single FindClosestPoint(::UnityEngine::Vector3 A1602CC9D020D358, ::System::Int32 AE2C845E5622A700, ::System::Int32 A9197A566269E500, ::System::Int32 AA8248CFA1616F5A)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEPATHBASE_FINDCLOSESTPOINT_OFFSET))(this, A1602CC9D020D358, AE2C845E5622A700, A9197A566269E500, AA8248CFA1616F5A);
		}

		::UnityEngine::Quaternion EvaluateOrientationAtUnit(::System::Single AF78CCBDE604A425, ::Cinemachine::CinemachinePathBase_PositionUnits A0321AAF7E4DE3D1)
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID, ::System::Single, ::Cinemachine::CinemachinePathBase_PositionUnits))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEPATHBASE_EVALUATEORIENTATIONATUNIT_OFFSET))(this, AF78CCBDE604A425, A0321AAF7E4DE3D1);
		}

		::UnityEngine::Vector3 EvaluatePositionAtUnit(::System::Single AF78CCBDE604A425, ::Cinemachine::CinemachinePathBase_PositionUnits A0321AAF7E4DE3D1)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single, ::Cinemachine::CinemachinePathBase_PositionUnits))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEPATHBASE_EVALUATEPOSITIONATUNIT_OFFSET))(this, AF78CCBDE604A425, A0321AAF7E4DE3D1);
		}

		::System::Single StandardizePos(::System::Single AF78CCBDE604A425)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEPATHBASE_STANDARDIZEPOS_OFFSET))(this, AF78CCBDE604A425);
		}

		::System::Single get_PathLength()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEPATHBASE_GET_PATHLENGTH_OFFSET))(this);
		}

		::UnityEngine::Quaternion EvaluateOrientation(::System::Single AF78CCBDE604A425)
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEPATHBASE_EVALUATEORIENTATION_OFFSET))(this, AF78CCBDE604A425);
		}

		::System::Void ResamplePath(::System::Int32 AA8248CFA1616F5A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEPATHBASE_RESAMPLEPATH_OFFSET))(this, AA8248CFA1616F5A);
		}

		::System::Single StandardizePathDistance(::System::Single A304563C19C0F5A9)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEPATHBASE_STANDARDIZEPATHDISTANCE_OFFSET))(this, A304563C19C0F5A9);
		}

		::System::Single MinUnit(::Cinemachine::CinemachinePathBase_PositionUnits A0321AAF7E4DE3D1)
		{
			return ((::System::Single(*)(::PVOID, ::Cinemachine::CinemachinePathBase_PositionUnits))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEPATHBASE_MINUNIT_OFFSET))(this, A0321AAF7E4DE3D1);
		}

		::System::Single MaxUnit(::Cinemachine::CinemachinePathBase_PositionUnits A0321AAF7E4DE3D1)
		{
			return ((::System::Single(*)(::PVOID, ::Cinemachine::CinemachinePathBase_PositionUnits))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEPATHBASE_MAXUNIT_OFFSET))(this, A0321AAF7E4DE3D1);
		}
	};
}
