#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HIDMNFMLLAH_GDHOAPHLNJN_OFFSET UNITYSDK_OFFSET(0x1304BCC0)
#define HIDMNFMLLAH_IDGJCCMJPGD_OFFSET UNITYSDK_OFFSET(0x1304BD00)
#define HIDMNFMLLAH_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x1304BD40)
#define HIDMNFMLLAH_PPHPFGEBHAG_OFFSET UNITYSDK_OFFSET(0x1304BDA0)
#define HIDMNFMLLAH__CTOR_OFFSET UNITYSDK_OFFSET(0x1304BDE0)

inline static constexpr unsigned int HIDMNFMLLAH_TypeDefinitionIndex = 42711;

class HIDMNFMLLAH : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIDMNFMLLAH__CTOR_OFFSET))(this);
	}

	::System::Void GDHOAPHLNJN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIDMNFMLLAH_GDHOAPHLNJN_OFFSET))(this);
	}

	::System::Void IDGJCCMJPGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIDMNFMLLAH_IDGJCCMJPGD_OFFSET))(this);
	}

	::System::Void LNGEAACMLEP(::System::Single HILCHFMJCHO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HIDMNFMLLAH_LNGEAACMLEP_OFFSET))(this, HILCHFMJCHO);
	}

	::System::Void PPHPFGEBHAG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIDMNFMLLAH_PPHPFGEBHAG_OFFSET))(this);
	}
};
