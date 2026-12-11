#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System::Collections { class IEnumerator; }
namespace VLB { class VolumetricLightBeamSD; }

#define VLB_SKEWINGHANDLESD_CANSETSKEWINGVECTOR_OFFSET UNITYSDK_OFFSET(0x15361CA0)
#define VLB_SKEWINGHANDLESD_CANUPDATEEACHFRAME_OFFSET UNITYSDK_OFFSET(0x15361C10)
#define VLB_SKEWINGHANDLESD_COUPDATE_OFFSET UNITYSDK_OFFSET(0x15361E40)
#define VLB_SKEWINGHANDLESD_ISATTACHEDTOSELF_OFFSET UNITYSDK_OFFSET(0x15362020)
#define VLB_SKEWINGHANDLESD_ONENABLE_OFFSET UNITYSDK_OFFSET(0x15361EA0)
#define VLB_SKEWINGHANDLESD_SETSKEWINGVECTOR_OFFSET UNITYSDK_OFFSET(0x15361F30)
#define VLB_SKEWINGHANDLESD_SHOULDUPDATEEACHFRAME_OFFSET UNITYSDK_OFFSET(0x15361B70)
#define VLB_SKEWINGHANDLESD_START_OFFSET UNITYSDK_OFFSET(0x15361D40)
#define VLB_SKEWINGHANDLESD__CTOR_OFFSET UNITYSDK_OFFSET(0x15362180)

namespace VLB
{
	inline static constexpr unsigned int SkewingHandleSD_TypeDefinitionIndex = 59061;

	class SkewingHandleSD : public ::UnityEngine::MonoBehaviour
	{
	public:
		// static const ::System::String* ClassName; // 0x0
		::VLB::VolumetricLightBeamSD* volumetricLightBeam; // 0x20
		::System::Boolean shouldUpdateEachFrame; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_SKEWINGHANDLESD__CTOR_OFFSET))(this);
		}

		::System::Boolean ShouldUpdateEachFrame()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_SKEWINGHANDLESD_SHOULDUPDATEEACHFRAME_OFFSET))(this);
		}

		::System::Boolean CanUpdateEachFrame()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_SKEWINGHANDLESD_CANUPDATEEACHFRAME_OFFSET))(this);
		}

		::System::Boolean CanSetSkewingVector()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_SKEWINGHANDLESD_CANSETSKEWINGVECTOR_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_SKEWINGHANDLESD_START_OFFSET))(this);
		}

		::System::Collections::IEnumerator* CoUpdate()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_SKEWINGHANDLESD_COUPDATE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_SKEWINGHANDLESD_ONENABLE_OFFSET))(this);
		}

		::System::Boolean IsAttachedToSelf()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_SKEWINGHANDLESD_ISATTACHEDTOSELF_OFFSET))(this);
		}

		::System::Void SetSkewingVector()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_SKEWINGHANDLESD_SETSKEWINGVECTOR_OFFSET))(this);
		}
	};
}
