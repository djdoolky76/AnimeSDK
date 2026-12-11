#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Transform; }

#define F9FF98634973E9FA_AB3A4504CFE54B2E_OFFSET UNITYSDK_OFFSET(0xAD075F0)
#define F9FF98634973E9FA_B51D64AD1F0ED3E8_OFFSET UNITYSDK_OFFSET(0xAD07C60)
#define F9FF98634973E9FA_B55AE9E7669FD0ED_OFFSET UNITYSDK_OFFSET(0xAD07DC0)
#define F9FF98634973E9FA_EC7CE07855B6E506_OFFSET UNITYSDK_OFFSET(0xAD06D10)

inline static constexpr unsigned int F9FF98634973E9FA_TypeDefinitionIndex = 4950;

class F9FF98634973E9FA : public ::System::Object
{
public:
	// static const ::System::Single A5CE1B93979CFBF9; // 0x0

	static ::UnityEngine::Vector3 EC7CE07855B6E506(::UnityEngine::Transform* F25A0A4CCE671C97, ::UnityEngine::Vector3 F759DBE7323C3CDF)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Transform*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + F9FF98634973E9FA_EC7CE07855B6E506_OFFSET))(F25A0A4CCE671C97, F759DBE7323C3CDF);
	}

	static ::System::Void AB3A4504CFE54B2E(::UnityEngine::Vector3 E887CFFFD121EBDA, ::System::Single B287E99CCEBA5FF6, ::UnityEngine::Vector3& EE73A1F7CF4E4506, ::UnityEngine::Quaternion& BF92792634436702)
	{
		return ((::System::Void(*)(::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + F9FF98634973E9FA_AB3A4504CFE54B2E_OFFSET))(E887CFFFD121EBDA, B287E99CCEBA5FF6, EE73A1F7CF4E4506, BF92792634436702);
	}

	static ::System::Single B55AE9E7669FD0ED(::System::Single BAA9F6D64E7A2EC6)
	{
		return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + F9FF98634973E9FA_B55AE9E7669FD0ED_OFFSET))(BAA9F6D64E7A2EC6);
	}

	static ::System::Single B51D64AD1F0ED3E8(::System::Single F94EBBF50F4E7D67)
	{
		return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + F9FF98634973E9FA_B51D64AD1F0ED3E8_OFFSET))(F94EBBF50F4E7D67);
	}
};
