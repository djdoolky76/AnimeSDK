#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class INOMBIFKCBM;
namespace System { class Action; }

#define INOMBIFKCBM_FBIFPCGMGEB_DOLEDJDLHPL_OFFSET UNITYSDK_OFFSET(0x15619A10)
#define INOMBIFKCBM_FBIFPCGMGEB_LJJFCMGHLKF_OFFSET UNITYSDK_OFFSET(0x15619A30)
#define INOMBIFKCBM_FBIFPCGMGEB__CTOR_OFFSET UNITYSDK_OFFSET(0x15619A00)

inline static constexpr unsigned int INOMBIFKCBM_FBIFPCGMGEB_TypeDefinitionIndex = 90724;

class INOMBIFKCBM_FBIFPCGMGEB : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::INOMBIFKCBM* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INOMBIFKCBM_FBIFPCGMGEB__CTOR_OFFSET))(this);
	}

	::System::Void DOLEDJDLHPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INOMBIFKCBM_FBIFPCGMGEB_DOLEDJDLHPL_OFFSET))(this);
	}

	::System::Void LJJFCMGHLKF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INOMBIFKCBM_FBIFPCGMGEB_LJJFCMGHLKF_OFFSET))(this);
	}
};
