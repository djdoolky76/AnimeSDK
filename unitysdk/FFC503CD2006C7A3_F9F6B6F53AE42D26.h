#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FFC503CD2006C7A3;
namespace Proto { class AddWorldOccupyDataRsp; }
namespace System { template <typename T> class Action_1; }

#define FFC503CD2006C7A3_F9F6B6F53AE42D26_ACC7588705032874_OFFSET UNITYSDK_OFFSET(0x987E080)
#define FFC503CD2006C7A3_F9F6B6F53AE42D26__CTOR_OFFSET UNITYSDK_OFFSET(0x987AB80)

inline static constexpr unsigned int FFC503CD2006C7A3_F9F6B6F53AE42D26_TypeDefinitionIndex = 21910;

class FFC503CD2006C7A3_F9F6B6F53AE42D26 : public ::System::Object
{
public:
	::FFC503CD2006C7A3* BC616BB28EA26010; // 0x10
	::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x18
	::System::UInt64 A4C19CAA06F8B520; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_F9F6B6F53AE42D26__CTOR_OFFSET))(this);
	}

	::System::Void ACC7588705032874(::Proto::AddWorldOccupyDataRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::AddWorldOccupyDataRsp*))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_F9F6B6F53AE42D26_ACC7588705032874_OFFSET))(this, B211F7802949BF11);
	}
};
