#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CJBAIFIPMME_ANPIOMLDFGB_OFFSET UNITYSDK_OFFSET(0x20F611C0)
#define CJBAIFIPMME__CTOR_OFFSET UNITYSDK_OFFSET(0x20F611B0)

inline static constexpr unsigned int CJBAIFIPMME_TypeDefinitionIndex = 29758;

class CJBAIFIPMME : public ::System::Object
{
public:
	// static const ::System::UInt32 EFHDGBDENEE = 0x0; // 0x0
	// static const ::System::UInt32 POHEMHKICNH = 0x40000000; // 0x0
	::System::UInt32 EGDMPEMAGKO; // 0x10

	::System::Void _ctor(::System::UInt32 IMLMFHMFOBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CJBAIFIPMME__CTOR_OFFSET))(this, IMLMFHMFOBI);
	}

	::System::UInt32 ANPIOMLDFGB()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + CJBAIFIPMME_ANPIOMLDFGB_OFFSET))(this);
	}
};
