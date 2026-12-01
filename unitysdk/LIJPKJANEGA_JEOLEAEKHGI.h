#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class APHDOOFNPNJ;
class GAJKHNMLFAG;

#define LIJPKJANEGA_JEOLEAEKHGI_HIMMEICMLHK_OFFSET UNITYSDK_OFFSET(0x15A0B210)
#define LIJPKJANEGA_JEOLEAEKHGI_JPFGPGFLGHB_OFFSET UNITYSDK_OFFSET(0x15A0B1F0)
#define LIJPKJANEGA_JEOLEAEKHGI__CTOR_OFFSET UNITYSDK_OFFSET(0x15A0B1E0)

inline static constexpr unsigned int LIJPKJANEGA_JEOLEAEKHGI_TypeDefinitionIndex = 89831;

class LIJPKJANEGA_JEOLEAEKHGI : public ::System::Object
{
public:
	::System::Boolean ANKJLLMGCHC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIJPKJANEGA_JEOLEAEKHGI__CTOR_OFFSET))(this);
	}

	::System::Void JPFGPGFLGHB(::APHDOOFNPNJ* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::APHDOOFNPNJ*))((::PBYTE)hIl2Cpp + LIJPKJANEGA_JEOLEAEKHGI_JPFGPGFLGHB_OFFSET))(this, CKIBKCOOHPF);
	}

	::System::Void HIMMEICMLHK(::GAJKHNMLFAG* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::GAJKHNMLFAG*))((::PBYTE)hIl2Cpp + LIJPKJANEGA_JEOLEAEKHGI_HIMMEICMLHK_OFFSET))(this, CKIBKCOOHPF);
	}
};
