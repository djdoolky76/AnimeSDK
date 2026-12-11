#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class PlanetTreeUnlockNodeRsp; }
namespace System { template <typename T> class Action_1; }

#define E2BFCAB0B9C61B9C_B6716DDC753C56A1_E2D292BF00F4719B_OFFSET UNITYSDK_OFFSET(0xA613160)
#define E2BFCAB0B9C61B9C_B6716DDC753C56A1__CTOR_OFFSET UNITYSDK_OFFSET(0xA613150)

inline static constexpr unsigned int E2BFCAB0B9C61B9C_B6716DDC753C56A1_TypeDefinitionIndex = 2789;

class E2BFCAB0B9C61B9C_B6716DDC753C56A1 : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x10
	::System::UInt32 F82DA32A4711C6C2; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E2BFCAB0B9C61B9C_B6716DDC753C56A1__CTOR_OFFSET))(this);
	}

	::System::Void E2D292BF00F4719B(::Proto::PlanetTreeUnlockNodeRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::PlanetTreeUnlockNodeRsp*))((::PBYTE)hIl2Cpp + E2BFCAB0B9C61B9C_B6716DDC753C56A1_E2D292BF00F4719B_OFFSET))(this, B211F7802949BF11);
	}
};
