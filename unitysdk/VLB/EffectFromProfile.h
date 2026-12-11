#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace VLB { class EffectAbstractBase; }

#define VLB_EFFECTFROMPROFILE_GET_EFFECTPROFILE_OFFSET UNITYSDK_OFFSET(0x1535D2A0)
#define VLB_EFFECTFROMPROFILE_INITINSTANCEFROMPROFILE_OFFSET UNITYSDK_OFFSET(0x1535D2B0)
#define VLB_EFFECTFROMPROFILE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1535D590)
#define VLB_EFFECTFROMPROFILE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1535D400)
#define VLB_EFFECTFROMPROFILE_SET_EFFECTPROFILE_OFFSET UNITYSDK_OFFSET(0x1535D620)
#define VLB_EFFECTFROMPROFILE__CTOR_OFFSET UNITYSDK_OFFSET(0x1535D280)

namespace VLB
{
	inline static constexpr unsigned int EffectFromProfile_TypeDefinitionIndex = 59037;

	class EffectFromProfile : public ::UnityEngine::MonoBehaviour
	{
	public:
		// static const ::System::String* ClassName; // 0x0
		::VLB::EffectAbstractBase* m_EffectProfile; // 0x20
		::VLB::EffectAbstractBase* m_EffectInstance; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_EFFECTFROMPROFILE__CTOR_OFFSET))(this);
		}

		::VLB::EffectAbstractBase* get_effectProfile()
		{
			return ((::VLB::EffectAbstractBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_EFFECTFROMPROFILE_GET_EFFECTPROFILE_OFFSET))(this);
		}

		::System::Void InitInstanceFromProfile()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_EFFECTFROMPROFILE_INITINSTANCEFROMPROFILE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_EFFECTFROMPROFILE_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_EFFECTFROMPROFILE_ONDISABLE_OFFSET))(this);
		}

		::System::Void set_effectProfile(::VLB::EffectAbstractBase* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::VLB::EffectAbstractBase*))((::PBYTE)hIl2Cpp + VLB_EFFECTFROMPROFILE_SET_EFFECTPROFILE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
