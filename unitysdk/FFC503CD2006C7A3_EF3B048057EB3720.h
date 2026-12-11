#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class StopWorldPreOccupyRsp; }
namespace System { template <typename T> class Action_1; }

#define FFC503CD2006C7A3_EF3B048057EB3720_EDA886CCB5DE91AF_OFFSET UNITYSDK_OFFSET(0x987E260)
#define FFC503CD2006C7A3_EF3B048057EB3720__CTOR_OFFSET UNITYSDK_OFFSET(0x9876BA0)

inline static constexpr unsigned int FFC503CD2006C7A3_EF3B048057EB3720_TypeDefinitionIndex = 21914;

class FFC503CD2006C7A3_EF3B048057EB3720 : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_EF3B048057EB3720__CTOR_OFFSET))(this);
	}

	::System::Void EDA886CCB5DE91AF(::Proto::StopWorldPreOccupyRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::StopWorldPreOccupyRsp*))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_EF3B048057EB3720_EDA886CCB5DE91AF_OFFSET))(this, B211F7802949BF11);
	}
};
