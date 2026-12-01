#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DMBAPFKACIE.h"
#include "unitysdk/System/Object.h"

class FKGPMGCHFEE;
namespace System { class Action; }

#define FKGPMGCHFEE_LIFHJJNELKD_ALCLJNNJDND_OFFSET UNITYSDK_OFFSET(0x15CE1F30)
#define FKGPMGCHFEE_LIFHJJNELKD__CTOR_OFFSET UNITYSDK_OFFSET(0x15CE1F20)

inline static constexpr unsigned int FKGPMGCHFEE_LIFHJJNELKD_TypeDefinitionIndex = 69266;

class FKGPMGCHFEE_LIFHJJNELKD : public ::System::Object
{
public:
	::FKGPMGCHFEE* FNBOEMNMCMG; // 0x10
	::System::Action* FBOBPCBMJCP; // 0x18
	::DMBAPFKACIE GLOKBHBFPLB; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKGPMGCHFEE_LIFHJJNELKD__CTOR_OFFSET))(this);
	}

	::System::Void ALCLJNNJDND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKGPMGCHFEE_LIFHJJNELKD_ALCLJNNJDND_OFFSET))(this);
	}
};
