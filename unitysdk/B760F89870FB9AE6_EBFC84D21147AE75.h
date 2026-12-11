#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/FurnitureEdit/Command/ExecuteSource.h"

class B760F89870FB9AE6;
class E190EABDEE6B585A;
namespace System { class Action; }

#define B760F89870FB9AE6_EBFC84D21147AE75_BC73DF93E0014878_OFFSET UNITYSDK_OFFSET(0x9857960)
#define B760F89870FB9AE6_EBFC84D21147AE75_E275918E9D023EFA_OFFSET UNITYSDK_OFFSET(0x9857A50)
#define B760F89870FB9AE6_EBFC84D21147AE75__CTOR_OFFSET UNITYSDK_OFFSET(0x98577B0)

inline static constexpr unsigned int B760F89870FB9AE6_EBFC84D21147AE75_TypeDefinitionIndex = 21854;

class B760F89870FB9AE6_EBFC84D21147AE75 : public ::System::Object
{
public:
	::B760F89870FB9AE6* BC616BB28EA26010; // 0x10
	::E190EABDEE6B585A* A1EA4D8F84478ED1; // 0x18
	::System::Action* B14657CECD5DC7FF; // 0x20
	::System::Action* FAFC3BDBE8F7FC79; // 0x28
	::miHoYo::HYG::FurnitureEdit::Command::ExecuteSource F9AE58E155D906EE; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B760F89870FB9AE6_EBFC84D21147AE75__CTOR_OFFSET))(this);
	}

	::System::Void BC73DF93E0014878()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B760F89870FB9AE6_EBFC84D21147AE75_BC73DF93E0014878_OFFSET))(this);
	}

	::System::Void E275918E9D023EFA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B760F89870FB9AE6_EBFC84D21147AE75_E275918E9D023EFA_OFFSET))(this);
	}
};
