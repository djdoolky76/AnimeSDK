#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class A16FC768E2D207A7;
namespace Proto { class FireworkShowCreateRsp; }

#define A16FC768E2D207A7_E3AFD3F81623F5F3_B520F4FA8A7E0CE0_OFFSET UNITYSDK_OFFSET(0x9C4A920)
#define A16FC768E2D207A7_E3AFD3F81623F5F3__CTOR_OFFSET UNITYSDK_OFFSET(0x9C4A690)

inline static constexpr unsigned int A16FC768E2D207A7_E3AFD3F81623F5F3_TypeDefinitionIndex = 22564;

class A16FC768E2D207A7_E3AFD3F81623F5F3 : public ::System::Object
{
public:
	::A16FC768E2D207A7* BC616BB28EA26010; // 0x10
	::System::Int32 B51F1574AF19B30A; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A16FC768E2D207A7_E3AFD3F81623F5F3__CTOR_OFFSET))(this);
	}

	::System::Void B520F4FA8A7E0CE0(::Proto::FireworkShowCreateRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::FireworkShowCreateRsp*))((::PBYTE)hIl2Cpp + A16FC768E2D207A7_E3AFD3F81623F5F3_B520F4FA8A7E0CE0_OFFSET))(this, B211F7802949BF11);
	}
};
