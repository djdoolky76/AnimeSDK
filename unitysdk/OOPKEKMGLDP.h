#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

class CLLCBBBHOPG;

#define OOPKEKMGLDP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1FC8A4E0)
#define OOPKEKMGLDP_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x1FC8A480)
#define OOPKEKMGLDP_JKJJHONAMDN_OFFSET UNITYSDK_OFFSET(0x1FC818E0)
#define OOPKEKMGLDP_LBCMEIGNKFF_OFFSET UNITYSDK_OFFSET(0x1FC8A470)
#define OOPKEKMGLDP_MKNBNKJMKAP_OFFSET UNITYSDK_OFFSET(0x1FC75270)
#define OOPKEKMGLDP__CTOR_OFFSET UNITYSDK_OFFSET(0x1FC6FE80)

inline static constexpr unsigned int OOPKEKMGLDP_TypeDefinitionIndex = 35030;

class OOPKEKMGLDP : public ::System::Object
{
public:
	::CLLCBBBHOPG* IMACMGPGFOJ; // 0x10
	::System::Int32 FFBIDKOOKFO; // 0x18
	::System::Int32 KODELEGBLBE; // 0x1C

	::System::Void _ctor(::CLLCBBBHOPG* MOBPFHDLJLK, ::System::Int32 FEFLDILBLMD, ::System::Int32 LGNAEJNKFLN)
	{
		return ((::System::Void(*)(::PVOID, ::CLLCBBBHOPG*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + OOPKEKMGLDP__CTOR_OFFSET))(this, MOBPFHDLJLK, FEFLDILBLMD, LGNAEJNKFLN);
	}

	::System::Int32 LBCMEIGNKFF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OOPKEKMGLDP_LBCMEIGNKFF_OFFSET))(this);
	}

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OOPKEKMGLDP_JGJAKAFHLCD_OFFSET))(this);
	}

	::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> MKNBNKJMKAP()
	{
		return ((::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>(*)(::PVOID))((::PBYTE)hIl2Cpp + OOPKEKMGLDP_MKNBNKJMKAP_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOPKEKMGLDP_DISPOSE_OFFSET))(this);
	}

	::OOPKEKMGLDP* JKJJHONAMDN(::System::Int32 FEFLDILBLMD, ::System::Int32 LGNAEJNKFLN)
	{
		return ((::OOPKEKMGLDP*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + OOPKEKMGLDP_JKJJHONAMDN_OFFSET))(this, FEFLDILBLMD, LGNAEJNKFLN);
	}
};
