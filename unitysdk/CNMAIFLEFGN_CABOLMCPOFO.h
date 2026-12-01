#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class NotificationBadge; }

#define CNMAIFLEFGN_CABOLMCPOFO_MACPFFEAKGJ_OFFSET UNITYSDK_OFFSET(0x18393D20)
#define CNMAIFLEFGN_CABOLMCPOFO__CTOR_OFFSET UNITYSDK_OFFSET(0x18393D10)

inline static constexpr unsigned int CNMAIFLEFGN_CABOLMCPOFO_TypeDefinitionIndex = 93092;

class CNMAIFLEFGN_CABOLMCPOFO : public ::System::Object
{
public:
	::System::Int32 CNEJMJJCLMJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNMAIFLEFGN_CABOLMCPOFO__CTOR_OFFSET))(this);
	}

	::System::Void MACPFFEAKGJ(::MoleMole::NotificationBadge* KFBAHPIBHKF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::NotificationBadge*))((::PBYTE)hIl2Cpp + CNMAIFLEFGN_CABOLMCPOFO_MACPFFEAKGJ_OFFSET))(this, KFBAHPIBHKF);
	}
};
