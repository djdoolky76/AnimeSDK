#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class A92D4804CCEB8479;
namespace Proto { class GetXhsPostDetailRsp; }
namespace System { template <typename T> class Action_1; }

#define A0B65FC2F0293B13_F955A1D6326A0F91_F6A8F4DE20B52D50_OFFSET UNITYSDK_OFFSET(0xA9AD400)
#define A0B65FC2F0293B13_F955A1D6326A0F91__CTOR_OFFSET UNITYSDK_OFFSET(0xA9AC460)

inline static constexpr unsigned int A0B65FC2F0293B13_F955A1D6326A0F91_TypeDefinitionIndex = 409;

class A0B65FC2F0293B13_F955A1D6326A0F91 : public ::System::Object
{
public:
	::System::Action_1<::A92D4804CCEB8479*>* B3D271288425E9AB; // 0x10
	::System::UInt64 FBD068359FC23486; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A0B65FC2F0293B13_F955A1D6326A0F91__CTOR_OFFSET))(this);
	}

	::System::Void F6A8F4DE20B52D50(::Proto::GetXhsPostDetailRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::GetXhsPostDetailRsp*))((::PBYTE)hIl2Cpp + A0B65FC2F0293B13_F955A1D6326A0F91_F6A8F4DE20B52D50_OFFSET))(this, B211F7802949BF11);
	}
};
