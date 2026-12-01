#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define IOAOMBAAJIN_DLENHCJNEHP_PCJDNEHCHFM_OFFSET UNITYSDK_OFFSET(0x1783A830)
#define IOAOMBAAJIN_DLENHCJNEHP__CTOR_OFFSET UNITYSDK_OFFSET(0x1783A7E0)

inline static constexpr unsigned int IOAOMBAAJIN_DLENHCJNEHP_TypeDefinitionIndex = 78475;

class IOAOMBAAJIN_DLENHCJNEHP : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* IANKHDKKOIL; // 0x10
	::System::Int32 JIFEECJKIOE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOAOMBAAJIN_DLENHCJNEHP__CTOR_OFFSET))(this);
	}

	::System::Void PCJDNEHCHFM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOAOMBAAJIN_DLENHCJNEHP_PCJDNEHCHFM_OFFSET))(this);
	}
};
