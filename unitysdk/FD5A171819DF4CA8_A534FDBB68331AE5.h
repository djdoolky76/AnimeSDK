#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class ClaimHabitatArchitectLevelRewardRsp; }
namespace System { template <typename T> class Action_1; }

#define FD5A171819DF4CA8_A534FDBB68331AE5_E1259E2BB6D754C6_OFFSET UNITYSDK_OFFSET(0xC4F8BE0)
#define FD5A171819DF4CA8_A534FDBB68331AE5__CTOR_OFFSET UNITYSDK_OFFSET(0xC4F7540)

inline static constexpr unsigned int FD5A171819DF4CA8_A534FDBB68331AE5_TypeDefinitionIndex = 1329;

class FD5A171819DF4CA8_A534FDBB68331AE5 : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FD5A171819DF4CA8_A534FDBB68331AE5__CTOR_OFFSET))(this);
	}

	::System::Void E1259E2BB6D754C6(::Proto::ClaimHabitatArchitectLevelRewardRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::ClaimHabitatArchitectLevelRewardRsp*))((::PBYTE)hIl2Cpp + FD5A171819DF4CA8_A534FDBB68331AE5_E1259E2BB6D754C6_OFFSET))(this, B211F7802949BF11);
	}
};
