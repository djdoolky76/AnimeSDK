#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DMBAPFKACIE.h"
#include "unitysdk/System/Object.h"

class FKGPMGCHFEE;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FKGPMGCHFEE_LMPOFDHICAB_ALCLJNNJDND_OFFSET UNITYSDK_OFFSET(0x1776BD90)
#define FKGPMGCHFEE_LMPOFDHICAB__CTOR_OFFSET UNITYSDK_OFFSET(0x1776BD80)

inline static constexpr unsigned int FKGPMGCHFEE_LMPOFDHICAB_TypeDefinitionIndex = 69265;

class FKGPMGCHFEE_LMPOFDHICAB : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::System::Collections::Generic::List_1<::DMBAPFKACIE>* ENIEPEOIMCH; // 0x18
	::FKGPMGCHFEE* FNBOEMNMCMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKGPMGCHFEE_LMPOFDHICAB__CTOR_OFFSET))(this);
	}

	::System::Void ALCLJNNJDND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKGPMGCHFEE_LMPOFDHICAB_ALCLJNNJDND_OFFSET))(this);
	}
};
