#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace RootMotion::FinalIK { class AimController; }
namespace System { class String; }

#define HNLIFEJPAMC_OLHJHAOIIMO_HBMPDDAIJJJ_OFFSET UNITYSDK_OFFSET(0x18B21090)
#define HNLIFEJPAMC_OLHJHAOIIMO__CTOR_OFFSET UNITYSDK_OFFSET(0x18B21080)

inline static constexpr unsigned int HNLIFEJPAMC_OLHJHAOIIMO_TypeDefinitionIndex = 63067;

class HNLIFEJPAMC_OLHJHAOIIMO : public ::System::Object
{
public:
	::System::String* GDNBCIDDGGF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNLIFEJPAMC_OLHJHAOIIMO__CTOR_OFFSET))(this);
	}

	::System::Boolean HBMPDDAIJJJ(::RootMotion::FinalIK::AimController* DCFGPKLKLCF)
	{
		return ((::System::Boolean(*)(::PVOID, ::RootMotion::FinalIK::AimController*))((::PBYTE)hIl2Cpp + HNLIFEJPAMC_OLHJHAOIIMO_HBMPDDAIJJJ_OFFSET))(this, DCFGPKLKLCF);
	}
};
