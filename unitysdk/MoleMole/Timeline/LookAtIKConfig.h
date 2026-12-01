#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Timeline { class LookAtBoneSetup; }
namespace System { class String; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_TIMELINE_LOOKATIKCONFIG_AAAHFFEIDGM_OFFSET UNITYSDK_OFFSET(0x1D937880)
#define MOLEMOLE_TIMELINE_LOOKATIKCONFIG_GINMAOMBKEJ_OFFSET UNITYSDK_OFFSET(0x1D938D90)
#define MOLEMOLE_TIMELINE_LOOKATIKCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x1D9377D0)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int LookAtIKConfig_TypeDefinitionIndex = 71580;

	class LookAtIKConfig : public ::System::Object
	{
	public:
		::Il2CppArray<::MoleMole::Timeline::LookAtBoneSetup*>* spineBones; // 0x10
		::MoleMole::Timeline::LookAtBoneSetup* headBone; // 0x18
		::Il2CppArray<::MoleMole::Timeline::LookAtBoneSetup*>* eyeBones; // 0x20
		::System::Single bodyWeight; // 0x28
		::System::Single headWeight; // 0x2C
		::System::Single eyesWeight; // 0x30
		::System::Single clampWeight; // 0x34
		::System::Single clampWeightHead; // 0x38
		::System::Single clampWeightEyes; // 0x3C
		::System::Int32 clampSmoothing; // 0x40
		::UnityEngine::Vector3 spineTargetOffset; // 0x44
		::UnityEngine::Vector3 eyePositionOffset; // 0x50
		::System::Single eyeRotationRadiusScale; // 0x5C
		::System::Single eyeSpread; // 0x60
		::System::Single convergenceDistance; // 0x64

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LOOKATIKCONFIG__CTOR_OFFSET))(this);
		}

		::System::Boolean AAAHFFEIDGM(::UnityEngine::Transform* FLMBHOFPEPN, ::System::Boolean PACABCGOJPG, ::Il2CppArray<::MoleMole::Timeline::LookAtBoneSetup*>*& DEHGIIDFEKA, ::Il2CppArray<::MoleMole::Timeline::LookAtBoneSetup*>*& GCGGCPOEMBO, ::System::String*& DLJMODDIHLD)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Transform*, ::System::Boolean, ::Il2CppArray<::MoleMole::Timeline::LookAtBoneSetup*>*&, ::Il2CppArray<::MoleMole::Timeline::LookAtBoneSetup*>*&, ::System::String*&))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LOOKATIKCONFIG_AAAHFFEIDGM_OFFSET))(this, FLMBHOFPEPN, PACABCGOJPG, DEHGIIDFEKA, GCGGCPOEMBO, DLJMODDIHLD);
		}

		static ::System::String* GINMAOMBKEJ(::System::String* PNMFOKAHPHG)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LOOKATIKCONFIG_GINMAOMBKEJ_OFFSET))(PNMFOKAHPHG);
		}
	};
}
