#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/EventArgs.h"

#define MOAGPMNLFKH__CTOR_OFFSET UNITYSDK_OFFSET(0x16BBDFA0)

inline static constexpr unsigned int MOAGPMNLFKH_TypeDefinitionIndex = 77578;

class MOAGPMNLFKH : public ::System::EventArgs
{
public:
	::System::Int32 OHEOELDHMJF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOAGPMNLFKH__CTOR_OFFSET))(this);
	}
};
