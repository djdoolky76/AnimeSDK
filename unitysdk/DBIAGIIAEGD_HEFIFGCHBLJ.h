#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define DBIAGIIAEGD_HEFIFGCHBLJ_AHBCIEGLFNN_OFFSET UNITYSDK_OFFSET(0x176480A0)
#define DBIAGIIAEGD_HEFIFGCHBLJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17648090)

inline static constexpr unsigned int DBIAGIIAEGD_HEFIFGCHBLJ_TypeDefinitionIndex = 43930;

class DBIAGIIAEGD_HEFIFGCHBLJ : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::System::Int32 LKMGOBKHJPB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBIAGIIAEGD_HEFIFGCHBLJ__CTOR_OFFSET))(this);
	}

	::System::Void AHBCIEGLFNN(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DBIAGIIAEGD_HEFIFGCHBLJ_AHBCIEGLFNN_OFFSET))(this, KGJJFADDCOI);
	}
};
