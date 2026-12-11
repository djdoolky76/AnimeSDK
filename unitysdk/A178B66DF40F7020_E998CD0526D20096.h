#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class A178B66DF40F7020;
namespace Proto { class NpcHangoutPhotoTakenRsp; }
namespace System { template <typename T> class Action_1; }

#define A178B66DF40F7020_E998CD0526D20096_AFC7E1B6A252A147_OFFSET UNITYSDK_OFFSET(0x893DB90)
#define A178B66DF40F7020_E998CD0526D20096__CTOR_OFFSET UNITYSDK_OFFSET(0x893A660)

inline static constexpr unsigned int A178B66DF40F7020_E998CD0526D20096_TypeDefinitionIndex = 19795;

class A178B66DF40F7020_E998CD0526D20096 : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x10
	::A178B66DF40F7020* BC616BB28EA26010; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A178B66DF40F7020_E998CD0526D20096__CTOR_OFFSET))(this);
	}

	::System::Void AFC7E1B6A252A147(::Proto::NpcHangoutPhotoTakenRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutPhotoTakenRsp*))((::PBYTE)hIl2Cpp + A178B66DF40F7020_E998CD0526D20096_AFC7E1B6A252A147_OFFSET))(this, B211F7802949BF11);
	}
};
