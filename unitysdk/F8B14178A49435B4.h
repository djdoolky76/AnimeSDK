#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/FurnitureEdit/Command/ExecuteSource.h"

class E190EABDEE6B585A;
namespace System { class Action; }

#define F8B14178A49435B4_EBAB35BC9CED65C3_OFFSET UNITYSDK_OFFSET(0xB97D580)
#define F8B14178A49435B4_F875251081BAA022_OFFSET UNITYSDK_OFFSET(0xB97D4B0)
#define F8B14178A49435B4__CTOR_OFFSET UNITYSDK_OFFSET(0xB97D570)

inline static constexpr unsigned int F8B14178A49435B4_TypeDefinitionIndex = 9578;

class F8B14178A49435B4 : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F8B14178A49435B4__CTOR_OFFSET))(this);
	}

	::E190EABDEE6B585A* F875251081BAA022()
	{
		return ((::E190EABDEE6B585A*(*)(::PVOID))((::PBYTE)hIl2Cpp + F8B14178A49435B4_F875251081BAA022_OFFSET))(this);
	}

	::System::Void EBAB35BC9CED65C3(::miHoYo::HYG::FurnitureEdit::Command::ExecuteSource F9AE58E155D906EE, ::System::Action* AC076349D84DE1D2)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::FurnitureEdit::Command::ExecuteSource, ::System::Action*))((::PBYTE)hIl2Cpp + F8B14178A49435B4_EBAB35BC9CED65C3_OFFSET))(this, F9AE58E155D906EE, AC076349D84DE1D2);
	}
};
