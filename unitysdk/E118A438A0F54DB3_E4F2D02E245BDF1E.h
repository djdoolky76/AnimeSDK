#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class E118A438A0F54DB3;
namespace System { class Action; }

#define E118A438A0F54DB3_E4F2D02E245BDF1E_B812A6697FEF558E_OFFSET UNITYSDK_OFFSET(0x8D36740)
#define E118A438A0F54DB3_E4F2D02E245BDF1E__CTOR_OFFSET UNITYSDK_OFFSET(0x8D36000)

inline static constexpr unsigned int E118A438A0F54DB3_E4F2D02E245BDF1E_TypeDefinitionIndex = 21070;

class E118A438A0F54DB3_E4F2D02E245BDF1E : public ::System::Object
{
public:
	::System::Action* AC076349D84DE1D2; // 0x10
	::E118A438A0F54DB3* BC616BB28EA26010; // 0x18
	::UnityEngine::Quaternion FB000967E684F8A3; // 0x20
	::UnityEngine::Quaternion EBD79773856AA7FD; // 0x30
	::System::Single AE76316F407F3B10; // 0x40
	::UnityEngine::Vector3 B56BF0391B3506BE; // 0x44
	::UnityEngine::Vector3 A5EC181AC2EC5E6E; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E118A438A0F54DB3_E4F2D02E245BDF1E__CTOR_OFFSET))(this);
	}

	::System::Void B812A6697FEF558E()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E118A438A0F54DB3_E4F2D02E245BDF1E_B812A6697FEF558E_OFFSET))(this);
	}
};
