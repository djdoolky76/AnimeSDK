#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class UnlockSouvenirSlotRsp; }
namespace System { template <typename T> class Action_1; }

#define A87A4E8F5F4B1D87_FDE06BC5FE3E35C8_E46E0074FDB8DFEB_OFFSET UNITYSDK_OFFSET(0x8BE1A20)
#define A87A4E8F5F4B1D87_FDE06BC5FE3E35C8__CTOR_OFFSET UNITYSDK_OFFSET(0x8BDE8E0)

inline static constexpr unsigned int A87A4E8F5F4B1D87_FDE06BC5FE3E35C8_TypeDefinitionIndex = 20760;

class A87A4E8F5F4B1D87_FDE06BC5FE3E35C8 : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* B3D271288425E9AB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A87A4E8F5F4B1D87_FDE06BC5FE3E35C8__CTOR_OFFSET))(this);
	}

	::System::Void E46E0074FDB8DFEB(::Proto::UnlockSouvenirSlotRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::UnlockSouvenirSlotRsp*))((::PBYTE)hIl2Cpp + A87A4E8F5F4B1D87_FDE06BC5FE3E35C8_E46E0074FDB8DFEB_OFFSET))(this, B211F7802949BF11);
	}
};
