#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MFGPPGECHCJ.h"
#include "unitysdk/System/Object.h"

#define LFNDOBPLFPN__CTOR_OFFSET UNITYSDK_OFFSET(0x183C7050)

inline static constexpr unsigned int LFNDOBPLFPN_TypeDefinitionIndex = 73612;

class LFNDOBPLFPN : public ::System::Object
{
public:
	::MFGPPGECHCJ HOGBGHHADNN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFNDOBPLFPN__CTOR_OFFSET))(this);
	}
};
