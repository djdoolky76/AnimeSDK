#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class RectTransform; }

#define B60D00EB7FF0F7BD_A45247DB2FAE8B91__CTOR_OFFSET UNITYSDK_OFFSET(0xD181AE0)

inline static constexpr unsigned int B60D00EB7FF0F7BD_A45247DB2FAE8B91_TypeDefinitionIndex = 17501;

class B60D00EB7FF0F7BD_A45247DB2FAE8B91 : public ::System::Object
{
public:
	::UnityEngine::RectTransform* BA9352B13B97C512; // 0x10
	::System::Single E5287A500EB71D9D; // 0x18
	::System::Single EDCF07CD3B12EE06; // 0x1C
	::System::Single B00D60443B95E0CE; // 0x20
	::System::Single B8C2E1D9C32DEBA6; // 0x24
	::System::Single A49C02D8BDA15801; // 0x28
	::System::Boolean AEB50D2DF752341E; // 0x2C
	::System::Byte _padding0[0x3];
	::System::Single E0BD6A0EAA880870; // 0x30
	::System::Single EE4D25D2349E0327; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B60D00EB7FF0F7BD_A45247DB2FAE8B91__CTOR_OFFSET))(this);
	}
};
