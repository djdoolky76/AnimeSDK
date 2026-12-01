#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define PDJPDMGGCIE_DPHHEKIHHOF_OKBGNFNJNAA_OFFSET UNITYSDK_OFFSET(0x1538D240)
#define PDJPDMGGCIE_DPHHEKIHHOF__CTOR_OFFSET UNITYSDK_OFFSET(0x1538D230)

inline static constexpr unsigned int PDJPDMGGCIE_DPHHEKIHHOF_TypeDefinitionIndex = 65700;

class PDJPDMGGCIE_DPHHEKIHHOF : public ::System::Object
{
public:
	::System::Action* HEFMPCPGECC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDJPDMGGCIE_DPHHEKIHHOF__CTOR_OFFSET))(this);
	}

	::System::Void OKBGNFNJNAA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDJPDMGGCIE_DPHHEKIHHOF_OKBGNFNJNAA_OFFSET))(this);
	}
};
