#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace GameModules::MiTai { class CameraPoint; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define GAMEMODULES_MITAI_MITAICAMERASEQUENCECTRL_FINDCAMERAPOINTBYNAME_OFFSET UNITYSDK_OFFSET(0xA2B34C0)
#define GAMEMODULES_MITAI_MITAICAMERASEQUENCECTRL_INVOKECALLBACK_OFFSET UNITYSDK_OFFSET(0xA2B4170)
#define GAMEMODULES_MITAI_MITAICAMERASEQUENCECTRL_SWITCHTOCAMERAPOINTBYNAME_OFFSET UNITYSDK_OFFSET(0xA2B4240)
#define GAMEMODULES_MITAI_MITAICAMERASEQUENCECTRL_SWITCHTOCAMERAPOINTINTERNAL_OFFSET UNITYSDK_OFFSET(0xA2B3C20)
#define GAMEMODULES_MITAI_MITAICAMERASEQUENCECTRL_SWITCHTOCAMERAPOINT_OFFSET UNITYSDK_OFFSET(0xA2B4440)
#define GAMEMODULES_MITAI_MITAICAMERASEQUENCECTRL_TRANSITIONBETWEENPOINTSBYNAME_OFFSET UNITYSDK_OFFSET(0xA2B33A0)
#define GAMEMODULES_MITAI_MITAICAMERASEQUENCECTRL_TRANSITIONBETWEENPOINTSINTERNAL_OFFSET UNITYSDK_OFFSET(0xA2B3620)
#define GAMEMODULES_MITAI_MITAICAMERASEQUENCECTRL_TRANSITIONBETWEENPOINTS_OFFSET UNITYSDK_OFFSET(0xA2B3A90)
#define GAMEMODULES_MITAI_MITAICAMERASEQUENCECTRL_UPDATE_OFFSET UNITYSDK_OFFSET(0xA2B4580)
#define GAMEMODULES_MITAI_MITAICAMERASEQUENCECTRL__CTOR_OFFSET UNITYSDK_OFFSET(0xA2B40B0)

namespace GameModules::MiTai
{
	inline static constexpr unsigned int MiTaiCameraSequenceCtrl_TypeDefinitionIndex = 24448;

	class MiTaiCameraSequenceCtrl : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::GameModules::MiTai::CameraPoint*>* cameraPoints; // 0x20
		::UnityEngine::Transform* cameraFollowTarget; // 0x28
		::UnityEngine::Transform* cameraLookTarget; // 0x30
		::System::Boolean _enableLerp; // 0x38
		::System::Byte _padding0[0x3];
		::System::Single _timer; // 0x3C
		::System::Single _allTime; // 0x40
		::UnityEngine::Vector3 _lerpStart; // 0x44
		::UnityEngine::Vector3 _lerpEnd; // 0x50
		::UnityEngine::Vector3 _lerpLookStart; // 0x5C
		::UnityEngine::Vector3 _lerpLookEnd; // 0x68
		::System::Byte _padding1[0x4];
		::System::Action_1<::System::Int32>* _onTransitionComplete; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_MITAI_MITAICAMERASEQUENCECTRL__CTOR_OFFSET))(this);
		}

		::System::Void TransitionBetweenPointsByName(::System::String* A6602F66EBDCE11E, ::System::String* E60D2295397D3867, ::System::Single F2034719819BDAFE)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + GAMEMODULES_MITAI_MITAICAMERASEQUENCECTRL_TRANSITIONBETWEENPOINTSBYNAME_OFFSET))(this, A6602F66EBDCE11E, E60D2295397D3867, F2034719819BDAFE);
		}

		::System::Void TransitionBetweenPoints(::System::Int32 E91F01FEA1CA6C2C, ::System::Int32 A4A7743164ADDA63, ::System::Single F2034719819BDAFE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + GAMEMODULES_MITAI_MITAICAMERASEQUENCECTRL_TRANSITIONBETWEENPOINTS_OFFSET))(this, E91F01FEA1CA6C2C, A4A7743164ADDA63, F2034719819BDAFE);
		}

		::System::Void SwitchToCameraPointInternal(::GameModules::MiTai::CameraPoint* F9EF1CDB5AE4F0DF, ::System::Boolean B9A9DB647243864F)
		{
			return ((::System::Void(*)(::PVOID, ::GameModules::MiTai::CameraPoint*, ::System::Boolean))((::PBYTE)hIl2Cpp + GAMEMODULES_MITAI_MITAICAMERASEQUENCECTRL_SWITCHTOCAMERAPOINTINTERNAL_OFFSET))(this, F9EF1CDB5AE4F0DF, B9A9DB647243864F);
		}

		::System::Void InvokeCallback(::System::Int32 EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GAMEMODULES_MITAI_MITAICAMERASEQUENCECTRL_INVOKECALLBACK_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::Void SwitchToCameraPointByName(::System::String* EA71BC36B852224F, ::System::Boolean B9A9DB647243864F, ::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + GAMEMODULES_MITAI_MITAICAMERASEQUENCECTRL_SWITCHTOCAMERAPOINTBYNAME_OFFSET))(this, EA71BC36B852224F, B9A9DB647243864F, B3D271288425E9AB);
		}

		::System::Void SwitchToCameraPoint(::System::Int32 A49D34EC4D431153, ::System::Boolean B9A9DB647243864F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + GAMEMODULES_MITAI_MITAICAMERASEQUENCECTRL_SWITCHTOCAMERAPOINT_OFFSET))(this, A49D34EC4D431153, B9A9DB647243864F);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_MITAI_MITAICAMERASEQUENCECTRL_UPDATE_OFFSET))(this);
		}

		::System::Void TransitionBetweenPointsInternal(::GameModules::MiTai::CameraPoint* B75EA29CA1C12D49, ::GameModules::MiTai::CameraPoint* A1BAF96181F2F093, ::System::Single F2034719819BDAFE)
		{
			return ((::System::Void(*)(::PVOID, ::GameModules::MiTai::CameraPoint*, ::GameModules::MiTai::CameraPoint*, ::System::Single))((::PBYTE)hIl2Cpp + GAMEMODULES_MITAI_MITAICAMERASEQUENCECTRL_TRANSITIONBETWEENPOINTSINTERNAL_OFFSET))(this, B75EA29CA1C12D49, A1BAF96181F2F093, F2034719819BDAFE);
		}

		::GameModules::MiTai::CameraPoint* FindCameraPointByName(::System::String* EA71BC36B852224F)
		{
			return ((::GameModules::MiTai::CameraPoint*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GAMEMODULES_MITAI_MITAICAMERASEQUENCECTRL_FINDCAMERAPOINTBYNAME_OFFSET))(this, EA71BC36B852224F);
		}
	};
}
