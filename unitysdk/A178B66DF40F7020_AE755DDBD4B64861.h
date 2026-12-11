#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class A178B66DF40F7020;
namespace Proto { class NpcHangoutGameFailRsp; }
namespace System { template <typename T> class Action_1; }

#define A178B66DF40F7020_AE755DDBD4B64861_FA64FA6E0380FF92_OFFSET UNITYSDK_OFFSET(0x893DB00)
#define A178B66DF40F7020_AE755DDBD4B64861__CTOR_OFFSET UNITYSDK_OFFSET(0x8938890)

inline static constexpr unsigned int A178B66DF40F7020_AE755DDBD4B64861_TypeDefinitionIndex = 19792;

class A178B66DF40F7020_AE755DDBD4B64861 : public ::System::Object
{
public:
	::A178B66DF40F7020* BC616BB28EA26010; // 0x10
	::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A178B66DF40F7020_AE755DDBD4B64861__CTOR_OFFSET))(this);
	}

	::System::Void FA64FA6E0380FF92(::Proto::NpcHangoutGameFailRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutGameFailRsp*))((::PBYTE)hIl2Cpp + A178B66DF40F7020_AE755DDBD4B64861_FA64FA6E0380FF92_OFFSET))(this, B211F7802949BF11);
	}
};
