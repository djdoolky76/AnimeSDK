#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F995E0BAC3F5E867.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/IKRuntimeFeature.h"

class A89FE196802D7A89;
class F6328F89848772B2;
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::DOAnimation { class GroundingComponent; }
namespace miHoYo::HYG::DOAnimation { class GroundingConfigSMComponent; }

#define E269BF6F9EF083DD_AE29335B565C6188_OFFSET UNITYSDK_OFFSET(0x8ECE260)
#define E269BF6F9EF083DD_BC4E835ACBC68228_OFFSET UNITYSDK_OFFSET(0x8ECD250)
#define E269BF6F9EF083DD_E49DC49D72D8CDE2_OFFSET UNITYSDK_OFFSET(0x8ECE0C0)
#define E269BF6F9EF083DD__CTOR_OFFSET UNITYSDK_OFFSET(0x8ECE0D0)

inline static constexpr unsigned int E269BF6F9EF083DD_TypeDefinitionIndex = 21729;

class E269BF6F9EF083DD : public ::F995E0BAC3F5E867
{
public:
	// static const ::System::Single A0A614A879823231; // 0x0
	::UnityEngine::Transform* B3261C6711D0EC4B; // 0x20
	::UnityEngine::Transform* B860EE42C51A1439; // 0x28
	::Il2CppArray<::UnityEngine::Vector3>* E4858E671BDEFCDC; // 0x30
	::miHoYo::HYG::DOAnimation::GroundingConfigSMComponent* EBDD65CF0B21647B; // 0x38
	::Il2CppArray<::UnityEngine::Quaternion>* A69D009C41BAA0C3; // 0x40
	::miHoYo::HYG::DOAnimation::GroundingComponent* B3CD29AF9FCD9B65; // 0x48
	::System::Single E87EE763AD650280; // 0x50
	::System::Boolean F1EB4EEE12FD2319; // 0x54
	::System::Byte _padding0[0x3];
	::System::Single EAFB9E1E786AEA1A; // 0x58

	::System::Void _ctor(::A89FE196802D7A89* EFF8DE3240CAF48C)
	{
		return ((::System::Void(*)(::PVOID, ::A89FE196802D7A89*))((::PBYTE)hIl2Cpp + E269BF6F9EF083DD__CTOR_OFFSET))(this, EFF8DE3240CAF48C);
	}

	::System::Void BC4E835ACBC68228(::F6328F89848772B2* AAEBC8BB3EECF7D2)
	{
		return ((::System::Void(*)(::PVOID, ::F6328F89848772B2*))((::PBYTE)hIl2Cpp + E269BF6F9EF083DD_BC4E835ACBC68228_OFFSET))(this, AAEBC8BB3EECF7D2);
	}

	::miHoYo::HYG::DOAnimation::IKRuntimeFeature E49DC49D72D8CDE2()
	{
		return ((::miHoYo::HYG::DOAnimation::IKRuntimeFeature(*)(::PVOID))((::PBYTE)hIl2Cpp + E269BF6F9EF083DD_E49DC49D72D8CDE2_OFFSET))(this);
	}

	::System::Void AE29335B565C6188(::F6328F89848772B2* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::F6328F89848772B2*))((::PBYTE)hIl2Cpp + E269BF6F9EF083DD_AE29335B565C6188_OFFSET))(this, BB578268137759BE);
	}
};
