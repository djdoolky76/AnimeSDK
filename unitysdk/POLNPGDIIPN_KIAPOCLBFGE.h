#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KJMBDHPAJPN;

#define POLNPGDIIPN_KIAPOCLBFGE_CJOEHMCEIAL_OFFSET UNITYSDK_OFFSET(0x153C16F0)
#define POLNPGDIIPN_KIAPOCLBFGE__CTOR_OFFSET UNITYSDK_OFFSET(0x153C16E0)

inline static constexpr unsigned int POLNPGDIIPN_KIAPOCLBFGE_TypeDefinitionIndex = 86599;

class POLNPGDIIPN_KIAPOCLBFGE : public ::System::Object
{
public:
	::System::Int32 GDBFBIIFCPC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POLNPGDIIPN_KIAPOCLBFGE__CTOR_OFFSET))(this);
	}

	::System::Boolean CJOEHMCEIAL(::KJMBDHPAJPN* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::KJMBDHPAJPN*))((::PBYTE)hIl2Cpp + POLNPGDIIPN_KIAPOCLBFGE_CJOEHMCEIAL_OFFSET))(this, CLNKAKKJGIA);
	}
};
