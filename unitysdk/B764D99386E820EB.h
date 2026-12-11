#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector4.h"

#define B764D99386E820EB_B43FBA4A9F7809A0_OFFSET UNITYSDK_OFFSET(0x986A6D0)
#define B764D99386E820EB_FB5789430C21DD1B_OFFSET UNITYSDK_OFFSET(0x986A6B0)
#define B764D99386E820EB__CTOR_OFFSET UNITYSDK_OFFSET(0x986A740)

inline static constexpr unsigned int B764D99386E820EB_TypeDefinitionIndex = 21879;

struct alignas(4) B764D99386E820EB
{
	::System::Boolean A72B2C6F1E2B0265; // 0x10
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector4 A522F07333B52E69; // 0x14
	::System::Boolean A617940F10FDEBB1; // 0x24

	::System::Void _ctor(::UnityEngine::Vector4 B5CC1ECC2252C0E5)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + B764D99386E820EB__CTOR_OFFSET))(this, B5CC1ECC2252C0E5);
	}

	/*
	static ::B764D99386E820EB FB5789430C21DD1B()
	{
		return ((::B764D99386E820EB(*)())((::PBYTE)hIl2Cpp + B764D99386E820EB_FB5789430C21DD1B_OFFSET))();
	}
	*/

	/*
	static ::B764D99386E820EB B43FBA4A9F7809A0()
	{
		return ((::B764D99386E820EB(*)())((::PBYTE)hIl2Cpp + B764D99386E820EB_B43FBA4A9F7809A0_OFFSET))();
	}
	*/
};
