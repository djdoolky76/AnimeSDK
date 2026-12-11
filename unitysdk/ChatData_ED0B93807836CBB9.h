#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ChatData;

#define CHATDATA_ED0B93807836CBB9_B83BD0B0299A4EA3_OFFSET UNITYSDK_OFFSET(0xA186E30)
#define CHATDATA_ED0B93807836CBB9__CTOR_OFFSET UNITYSDK_OFFSET(0xA1862F0)

inline static constexpr unsigned int ChatData_ED0B93807836CBB9_TypeDefinitionIndex = 23999;

class ChatData_ED0B93807836CBB9 : public ::System::Object
{
public:
	::ChatData* BC616BB28EA26010; // 0x10
	::System::Int32 FFD54682E2F0E337; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHATDATA_ED0B93807836CBB9__CTOR_OFFSET))(this);
	}

	::System::Void B83BD0B0299A4EA3()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHATDATA_ED0B93807836CBB9_B83BD0B0299A4EA3_OFFSET))(this);
	}
};
