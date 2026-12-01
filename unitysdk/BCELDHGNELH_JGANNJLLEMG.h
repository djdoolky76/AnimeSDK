#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BCELDHGNELH;
namespace System { class Action; }

#define BCELDHGNELH_JGANNJLLEMG_BMDKCAELEJD_OFFSET UNITYSDK_OFFSET(0x13728FD0)
#define BCELDHGNELH_JGANNJLLEMG__CTOR_OFFSET UNITYSDK_OFFSET(0x13728FC0)

inline static constexpr unsigned int BCELDHGNELH_JGANNJLLEMG_TypeDefinitionIndex = 45573;

class BCELDHGNELH_JGANNJLLEMG : public ::System::Object
{
public:
	::BCELDHGNELH* FNBOEMNMCMG; // 0x10
	::System::Action* ODLOLNKMBLE; // 0x18
	::System::Int32 NAOOJMBJMCH; // 0x20
	::System::Int32 MBMCEEICGCL; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCELDHGNELH_JGANNJLLEMG__CTOR_OFFSET))(this);
	}

	::System::Void BMDKCAELEJD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCELDHGNELH_JGANNJLLEMG_BMDKCAELEJD_OFFSET))(this);
	}
};
