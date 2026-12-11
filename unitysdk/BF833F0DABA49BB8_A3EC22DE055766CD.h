#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class Texture2D; }

#define BF833F0DABA49BB8_A3EC22DE055766CD__CTOR_OFFSET UNITYSDK_OFFSET(0xA52F1B0)

inline static constexpr unsigned int BF833F0DABA49BB8_A3EC22DE055766CD_TypeDefinitionIndex = 25217;

class BF833F0DABA49BB8_A3EC22DE055766CD : public ::System::Object
{
public:
	::UnityEngine::Material* F75B8BC62144A0EB; // 0x10
	::UnityEngine::Texture2D* F99FEC0EB92101FE; // 0x18
	::System::Object* AD901AB4C5C9EF32; // 0x20
	::System::Int32 E5142506AB52D40D; // 0x28
	::System::Int32 FEBF2ECF8BAEFE17; // 0x2C
	::System::Boolean FD29C5D94CE457D3; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BF833F0DABA49BB8_A3EC22DE055766CD__CTOR_OFFSET))(this);
	}
};
