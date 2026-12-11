#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class ActivityCenterReportExternalFinishViewRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_E94400D7AB1C8C0F_A75A5AA6A58E410A_OFFSET UNITYSDK_OFFSET(0x9885CD0)
#define MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0x9885C80)
#define MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0x9885CC0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ActivityExternalFinishSnapshot_E94400D7AB1C8C0F_TypeDefinitionIndex = 21927;

	class ActivityExternalFinishSnapshot_E94400D7AB1C8C0F : public ::System::Object
	{
	public:
		static ::System::Action_1<::Proto::ActivityCenterReportExternalFinishViewRsp*>** StaticGet_A1D1154416D49614()
		{
			return (::System::Action_1<::Proto::ActivityCenterReportExternalFinishViewRsp*>**)Il2CppClass::FromTypeDefinitionIndex(ActivityExternalFinishSnapshot_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x7FA0, 2);
		}
		static ::miHoYo::HYG::ActivityExternalFinishSnapshot_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
		{
			return (::miHoYo::HYG::ActivityExternalFinishSnapshot_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(ActivityExternalFinishSnapshot_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x7FA8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_E94400D7AB1C8C0F__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
		}

		::System::Void A75A5AA6A58E410A(::Proto::ActivityCenterReportExternalFinishViewRsp* FFBE49A82BA1ACC4)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterReportExternalFinishViewRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_E94400D7AB1C8C0F_A75A5AA6A58E410A_OFFSET))(this, FFBE49A82BA1ACC4);
		}
	};
}
