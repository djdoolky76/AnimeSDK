#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class A87A4E8F5F4B1D87;
namespace Proto { class PurchaseSouvenirRsp; }
namespace System { template <typename T> class Action_1; }

#define A87A4E8F5F4B1D87_B08A10DBAD88C135_E90C8596736772F5_OFFSET UNITYSDK_OFFSET(0x8BE1A60)
#define A87A4E8F5F4B1D87_B08A10DBAD88C135__CTOR_OFFSET UNITYSDK_OFFSET(0x8BE0BF0)

inline static constexpr unsigned int A87A4E8F5F4B1D87_B08A10DBAD88C135_TypeDefinitionIndex = 20761;

class A87A4E8F5F4B1D87_B08A10DBAD88C135 : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* B3D271288425E9AB; // 0x10
	::A87A4E8F5F4B1D87* BC616BB28EA26010; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A87A4E8F5F4B1D87_B08A10DBAD88C135__CTOR_OFFSET))(this);
	}

	::System::Void E90C8596736772F5(::Proto::PurchaseSouvenirRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::PurchaseSouvenirRsp*))((::PBYTE)hIl2Cpp + A87A4E8F5F4B1D87_B08A10DBAD88C135_E90C8596736772F5_OFFSET))(this, B211F7802949BF11);
	}
};
