#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class ClaimHabitatRestoreRewardRsp; }
namespace System { template <typename T> class Action_1; }

#define FD5A171819DF4CA8_E94400D7AB1C8C0F_B370E08F9F48571A_OFFSET UNITYSDK_OFFSET(0xC4F8A60)
#define FD5A171819DF4CA8_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xC4F8A10)
#define FD5A171819DF4CA8_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xC4F8A50)

inline static constexpr unsigned int FD5A171819DF4CA8_E94400D7AB1C8C0F_TypeDefinitionIndex = 1328;

class FD5A171819DF4CA8_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::FD5A171819DF4CA8_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::FD5A171819DF4CA8_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(FD5A171819DF4CA8_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xF608, 2);
	}
	static ::System::Action_1<::Proto::ClaimHabitatRestoreRewardRsp*>** StaticGet_BD4C40160976B1E7()
	{
		return (::System::Action_1<::Proto::ClaimHabitatRestoreRewardRsp*>**)Il2CppClass::FromTypeDefinitionIndex(FD5A171819DF4CA8_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xF610, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FD5A171819DF4CA8_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FD5A171819DF4CA8_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Void B370E08F9F48571A(::Proto::ClaimHabitatRestoreRewardRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::ClaimHabitatRestoreRewardRsp*))((::PBYTE)hIl2Cpp + FD5A171819DF4CA8_E94400D7AB1C8C0F_B370E08F9F48571A_OFFSET))(this, B211F7802949BF11);
	}
};
