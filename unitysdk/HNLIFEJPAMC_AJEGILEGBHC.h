#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace RootMotion::FinalIK { class AimController; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HNLIFEJPAMC_AJEGILEGBHC_KABAPMGKKBM_OFFSET UNITYSDK_OFFSET(0x11661560)
#define HNLIFEJPAMC_AJEGILEGBHC_MGFILAGGHEC_OFFSET UNITYSDK_OFFSET(0x116612E0)
#define HNLIFEJPAMC_AJEGILEGBHC__CTOR_OFFSET UNITYSDK_OFFSET(0x116612D0)

inline static constexpr unsigned int HNLIFEJPAMC_AJEGILEGBHC_TypeDefinitionIndex = 63065;

class HNLIFEJPAMC_AJEGILEGBHC : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::String*>* GHAFEHGHIAG; // 0x10
	::System::String* CDOMDFIAEAB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNLIFEJPAMC_AJEGILEGBHC__CTOR_OFFSET))(this);
	}

	::System::Boolean MGFILAGGHEC(::RootMotion::FinalIK::AimController* GOPGFMPGLAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::RootMotion::FinalIK::AimController*))((::PBYTE)hIl2Cpp + HNLIFEJPAMC_AJEGILEGBHC_MGFILAGGHEC_OFFSET))(this, GOPGFMPGLAA);
	}

	::System::Boolean KABAPMGKKBM(::RootMotion::FinalIK::AimController* GOPGFMPGLAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::RootMotion::FinalIK::AimController*))((::PBYTE)hIl2Cpp + HNLIFEJPAMC_AJEGILEGBHC_KABAPMGKKBM_OFFSET))(this, GOPGFMPGLAA);
	}
};
