#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MMPCFLMEBDN_CKFHOPHGINM;
namespace MoleMole { class GlobalPrepatchData; }
namespace System { class Exception; }

#define MMPCFLMEBDN_KJEILFIBFEG__CTOR_OFFSET UNITYSDK_OFFSET(0x14DFCD80)

inline static constexpr unsigned int MMPCFLMEBDN_KJEILFIBFEG_TypeDefinitionIndex = 74371;

class MMPCFLMEBDN_KJEILFIBFEG : public ::System::Object
{
public:
	::MoleMole::GlobalPrepatchData* PHHDCIKMJBO; // 0x10
	::MMPCFLMEBDN_CKFHOPHGINM* JAMFDNFNJGF; // 0x18
	::System::Exception* KJFHGKIHJCF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMPCFLMEBDN_KJEILFIBFEG__CTOR_OFFSET))(this);
	}
};
