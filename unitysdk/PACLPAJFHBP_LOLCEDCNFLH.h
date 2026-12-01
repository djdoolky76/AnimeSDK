#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define PACLPAJFHBP_LOLCEDCNFLH_KDKHBNHAEAH_OFFSET UNITYSDK_OFFSET(0x1958C7B0)
#define PACLPAJFHBP_LOLCEDCNFLH__CTOR_OFFSET UNITYSDK_OFFSET(0x1958C7A0)

inline static constexpr unsigned int PACLPAJFHBP_LOLCEDCNFLH_TypeDefinitionIndex = 61079;

class PACLPAJFHBP_LOLCEDCNFLH : public ::System::Object
{
public:
	::System::Action* IBMFCDDPEBO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PACLPAJFHBP_LOLCEDCNFLH__CTOR_OFFSET))(this);
	}

	::System::Void KDKHBNHAEAH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PACLPAJFHBP_LOLCEDCNFLH_KDKHBNHAEAH_OFFSET))(this);
	}
};
