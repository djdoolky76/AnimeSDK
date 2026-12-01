#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define FPEIKGFNFCD_AIHECLHBHOM_ODLFGIMHFDH_OFFSET UNITYSDK_OFFSET(0x18EC3020)
#define FPEIKGFNFCD_AIHECLHBHOM__CTOR_OFFSET UNITYSDK_OFFSET(0x18EC3010)

inline static constexpr unsigned int FPEIKGFNFCD_AIHECLHBHOM_TypeDefinitionIndex = 57065;

class FPEIKGFNFCD_AIHECLHBHOM : public ::System::Object
{
public:
	::System::String* GDNBCIDDGGF; // 0x10
	::System::Int32 NLNMPJOJNGE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPEIKGFNFCD_AIHECLHBHOM__CTOR_OFFSET))(this);
	}

	::System::Void ODLFGIMHFDH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPEIKGFNFCD_AIHECLHBHOM_ODLFGIMHFDH_OFFSET))(this);
	}
};
