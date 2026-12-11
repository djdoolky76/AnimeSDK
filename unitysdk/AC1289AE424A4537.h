#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BBD7D42A19F16C3D;
namespace System { class String; }

#define AC1289AE424A4537__CTOR_OFFSET UNITYSDK_OFFSET(0xD38A970)

inline static constexpr unsigned int AC1289AE424A4537_TypeDefinitionIndex = 18233;

class AC1289AE424A4537 : public ::System::Object
{
public:
	::System::String* A8D224F604947DB4; // 0x10
	::System::String* BD71ACCE0955A570; // 0x18
	::BBD7D42A19F16C3D* F702B42BF3078ADF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC1289AE424A4537__CTOR_OFFSET))(this);
	}
};
