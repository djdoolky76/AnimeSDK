#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/OANOMDCDOIK.h"

#define HDGJBJJGCIJ_MOLNELALCJK_LHMANBBPGGM_OFFSET UNITYSDK_OFFSET(0x173CB270)
#define HDGJBJJGCIJ_MOLNELALCJK__CTOR_OFFSET UNITYSDK_OFFSET(0x173CB260)

inline static constexpr unsigned int HDGJBJJGCIJ_MOLNELALCJK_TypeDefinitionIndex = 46617;

class HDGJBJJGCIJ_MOLNELALCJK : public ::System::Object
{
public:
	::System::Int32 KNMHJFNGAGG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDGJBJJGCIJ_MOLNELALCJK__CTOR_OFFSET))(this);
	}

	::System::Boolean LHMANBBPGGM(::OANOMDCDOIK PEFNCJPNLBA)
	{
		return ((::System::Boolean(*)(::PVOID, ::OANOMDCDOIK))((::PBYTE)hIl2Cpp + HDGJBJJGCIJ_MOLNELALCJK_LHMANBBPGGM_OFFSET))(this, PEFNCJPNLBA);
	}
};
