#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A9E163C6FFAD3272.h"

namespace HYGProtoTool { class ItemFilterList; }

#define BD33044C8B1687C3__CTOR_OFFSET UNITYSDK_OFFSET(0xB85DCA0)

inline static constexpr unsigned int BD33044C8B1687C3_TypeDefinitionIndex = 9111;

class BD33044C8B1687C3 : public ::A9E163C6FFAD3272
{
public:
	::HYGProtoTool::ItemFilterList* E2ABAFCAFF9F44F7; // 0x10
	::System::UInt32 B5E838D11F7E6DA5; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD33044C8B1687C3__CTOR_OFFSET))(this);
	}
};
