#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PACLPAJFHBP;
namespace System { class Action; }

#define PACLPAJFHBP_BKNKLMLAMPK_LKONJKJCBBD_OFFSET UNITYSDK_OFFSET(0x153841B0)
#define PACLPAJFHBP_BKNKLMLAMPK__CTOR_OFFSET UNITYSDK_OFFSET(0x153841A0)

inline static constexpr unsigned int PACLPAJFHBP_BKNKLMLAMPK_TypeDefinitionIndex = 61081;

class PACLPAJFHBP_BKNKLMLAMPK : public ::System::Object
{
public:
	::System::Action* IBMFCDDPEBO; // 0x10
	::PACLPAJFHBP* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PACLPAJFHBP_BKNKLMLAMPK__CTOR_OFFSET))(this);
	}

	::System::Void LKONJKJCBBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PACLPAJFHBP_BKNKLMLAMPK_LKONJKJCBBD_OFFSET))(this);
	}
};
