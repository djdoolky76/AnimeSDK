#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cinemachine/CinemachinePathBase.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }

#define CINEMACHINE_CINEMACHINEPATH_EVALUATELOCALORIENTATION_OFFSET UNITYSDK_OFFSET(0xD8A78F0)
#define CINEMACHINE_CINEMACHINEPATH_EVALUATELOCALPOSITION_OFFSET UNITYSDK_OFFSET(0xD8A6E60)
#define CINEMACHINE_CINEMACHINEPATH_EVALUATELOCALTANGENT_OFFSET UNITYSDK_OFFSET(0xD8A74C0)
#define CINEMACHINE_CINEMACHINEPATH_GETBOUNDINGINDICES_OFFSET UNITYSDK_OFFSET(0xD8A7160)
#define CINEMACHINE_CINEMACHINEPATH_GETROLL_OFFSET UNITYSDK_OFFSET(0xD8A7300)
#define CINEMACHINE_CINEMACHINEPATH_GET_DISTANCECACHESAMPLESTEPSPERSEGMENT_OFFSET UNITYSDK_OFFSET(0xD8A78D0)
#define CINEMACHINE_CINEMACHINEPATH_GET_LOOPED_OFFSET UNITYSDK_OFFSET(0xD8A7D80)
#define CINEMACHINE_CINEMACHINEPATH_GET_MAXPOS_OFFSET UNITYSDK_OFFSET(0xD8A7B90)
#define CINEMACHINE_CINEMACHINEPATH_GET_MINPOS_OFFSET UNITYSDK_OFFSET(0xD8A78E0)
#define CINEMACHINE_CINEMACHINEPATH_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0xD8A7D90)
#define CINEMACHINE_CINEMACHINEPATH_RESET_OFFSET UNITYSDK_OFFSET(0xD8A7C70)
#define CINEMACHINE_CINEMACHINEPATH_ROLLAROUNDFORWARD_OFFSET UNITYSDK_OFFSET(0xD8A7460)
#define CINEMACHINE_CINEMACHINEPATH__CTOR_OFFSET UNITYSDK_OFFSET(0xD8A7BD0)

namespace Cinemachine
{
	inline static constexpr unsigned int CinemachinePath_TypeDefinitionIndex = 57160;

	class CinemachinePath : public ::Cinemachine::CinemachinePathBase
	{
	public:
		::System::Boolean m_Looped; // 0x50
		::System::Byte _padding0[0x7];
		::Il2CppArray<::System::Object*>* m_Waypoints; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEPATH__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 EvaluateLocalPosition(::System::Single AF78CCBDE604A425)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEPATH_EVALUATELOCALPOSITION_OFFSET))(this, AF78CCBDE604A425);
		}

		::System::Single GetRoll(::System::Int32 A40FE4326F9EEEBC, ::System::Int32 F5B7A29234523EE7, ::System::Single F7A1CFFB8400D826)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEPATH_GETROLL_OFFSET))(this, A40FE4326F9EEEBC, F5B7A29234523EE7, F7A1CFFB8400D826);
		}

		::System::Single GetBoundingIndices(::System::Single AF78CCBDE604A425, ::System::Int32& A40FE4326F9EEEBC, ::System::Int32& F5B7A29234523EE7)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEPATH_GETBOUNDINGINDICES_OFFSET))(this, AF78CCBDE604A425, A40FE4326F9EEEBC, F5B7A29234523EE7);
		}

		static ::UnityEngine::Quaternion RollAroundForward(::System::Single F94EBBF50F4E7D67)
		{
			return ((::UnityEngine::Quaternion(*)(::System::Single))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEPATH_ROLLAROUNDFORWARD_OFFSET))(F94EBBF50F4E7D67);
		}

		::UnityEngine::Vector3 EvaluateLocalTangent(::System::Single AF78CCBDE604A425)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEPATH_EVALUATELOCALTANGENT_OFFSET))(this, AF78CCBDE604A425);
		}

		::System::Int32 get_DistanceCacheSampleStepsPerSegment()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEPATH_GET_DISTANCECACHESAMPLESTEPSPERSEGMENT_OFFSET))(this);
		}

		::System::Single get_MinPos()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEPATH_GET_MINPOS_OFFSET))(this);
		}

		::UnityEngine::Quaternion EvaluateLocalOrientation(::System::Single AF78CCBDE604A425)
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEPATH_EVALUATELOCALORIENTATION_OFFSET))(this, AF78CCBDE604A425);
		}

		::System::Single get_MaxPos()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEPATH_GET_MAXPOS_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEPATH_RESET_OFFSET))(this);
		}

		::System::Boolean get_Looped()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEPATH_GET_LOOPED_OFFSET))(this);
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEPATH_ONVALIDATE_OFFSET))(this);
		}
	};
}
