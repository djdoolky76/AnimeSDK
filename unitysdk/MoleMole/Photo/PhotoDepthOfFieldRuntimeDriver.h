#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class COHAPGABMNJ;

#define MOLEMOLE_PHOTO_PHOTODEPTHOFFIELDRUNTIMEDRIVER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1347ED50)
#define MOLEMOLE_PHOTO_PHOTODEPTHOFFIELDRUNTIMEDRIVER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x1347EDF0)
#define MOLEMOLE_PHOTO_PHOTODEPTHOFFIELDRUNTIMEDRIVER_SHUTDOWN_OFFSET UNITYSDK_OFFSET(0x1347EDA0)
#define MOLEMOLE_PHOTO_PHOTODEPTHOFFIELDRUNTIMEDRIVER__CTOR_OFFSET UNITYSDK_OFFSET(0x1347EE40)

namespace MoleMole::Photo
{
	inline static constexpr unsigned int PhotoDepthOfFieldRuntimeDriver_TypeDefinitionIndex = 67252;

	class PhotoDepthOfFieldRuntimeDriver : public ::UnityEngine::MonoBehaviour
	{
	public:
		::COHAPGABMNJ* OOIKGNGJBHH; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTO_PHOTODEPTHOFFIELDRUNTIMEDRIVER__CTOR_OFFSET))(this);
		}

		::System::Void Initialize(::COHAPGABMNJ* GNPEADLBJEE)
		{
			return ((::System::Void(*)(::PVOID, ::COHAPGABMNJ*))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTO_PHOTODEPTHOFFIELDRUNTIMEDRIVER_INITIALIZE_OFFSET))(this, GNPEADLBJEE);
		}

		::System::Void Shutdown()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTO_PHOTODEPTHOFFIELDRUNTIMEDRIVER_SHUTDOWN_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTO_PHOTODEPTHOFFIELDRUNTIMEDRIVER_LATEUPDATE_OFFSET))(this);
		}
	};
}
