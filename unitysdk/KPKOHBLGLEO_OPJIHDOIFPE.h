#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NIBMMCJCOKC.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define KPKOHBLGLEO_OPJIHDOIFPE_NNIFAJNKFIG_OFFSET UNITYSDK_OFFSET(0x158733E0)
#define KPKOHBLGLEO_OPJIHDOIFPE__CTOR_OFFSET UNITYSDK_OFFSET(0x158733D0)

inline static constexpr unsigned int KPKOHBLGLEO_OPJIHDOIFPE_TypeDefinitionIndex = 62603;

class KPKOHBLGLEO_OPJIHDOIFPE : public ::System::Object
{
public:
	::System::Action_1<::NIBMMCJCOKC>* NDHIOAMFAFK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPKOHBLGLEO_OPJIHDOIFPE__CTOR_OFFSET))(this);
	}

	::System::Void NNIFAJNKFIG(::NIBMMCJCOKC DLJMODDIHLD)
	{
		return ((::System::Void(*)(::PVOID, ::NIBMMCJCOKC))((::PBYTE)hIl2Cpp + KPKOHBLGLEO_OPJIHDOIFPE_NNIFAJNKFIG_OFFSET))(this, DLJMODDIHLD);
	}
};
