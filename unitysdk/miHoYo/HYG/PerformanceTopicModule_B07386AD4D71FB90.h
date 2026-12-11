#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class SetNpcTopicInputContentRsp; }
namespace System { class Action; }
namespace miHoYo::HYG { class PerformanceTopicModule; }

#define MIHOYO_HYG_PERFORMANCETOPICMODULE_B07386AD4D71FB90_FD6F9FD0B5C1F313_OFFSET UNITYSDK_OFFSET(0xB6DD860)
#define MIHOYO_HYG_PERFORMANCETOPICMODULE_B07386AD4D71FB90__CTOR_OFFSET UNITYSDK_OFFSET(0xB6DD330)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PerformanceTopicModule_B07386AD4D71FB90_TypeDefinitionIndex = 8410;

	class PerformanceTopicModule_B07386AD4D71FB90 : public ::System::Object
	{
	public:
		::System::Action* B43ACA30C7AD4716; // 0x10
		::System::Action* A55775029F4A538B; // 0x18
		::miHoYo::HYG::PerformanceTopicModule* BC616BB28EA26010; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCETOPICMODULE_B07386AD4D71FB90__CTOR_OFFSET))(this);
		}

		::System::Void FD6F9FD0B5C1F313(::Proto::SetNpcTopicInputContentRsp* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetNpcTopicInputContentRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCETOPICMODULE_B07386AD4D71FB90_FD6F9FD0B5C1F313_OFFSET))(this, AB86B43DFE29D347);
		}
	};
}
