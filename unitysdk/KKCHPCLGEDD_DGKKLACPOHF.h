#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define KKCHPCLGEDD_DGKKLACPOHF_DLMDIBLMDDD_OFFSET UNITYSDK_OFFSET(0x1B87AAD0)
#define KKCHPCLGEDD_DGKKLACPOHF__CTOR_OFFSET UNITYSDK_OFFSET(0x1B873860)

inline static constexpr unsigned int KKCHPCLGEDD_DGKKLACPOHF_TypeDefinitionIndex = 64667;

class KKCHPCLGEDD_DGKKLACPOHF : public ::System::Object
{
public:
	::System::Action* NAMPJIJOAPL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKCHPCLGEDD_DGKKLACPOHF__CTOR_OFFSET))(this);
	}

	::System::Void DLMDIBLMDDD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKCHPCLGEDD_DGKKLACPOHF_DLMDIBLMDDD_OFFSET))(this);
	}
};
