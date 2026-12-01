#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EBPAMBGJAGN;

#define EBPAMBGJAGN_JLJKCBNCPHK_BOHEPNAHJAG_OFFSET UNITYSDK_OFFSET(0x16D36FB0)
#define EBPAMBGJAGN_JLJKCBNCPHK_EJPCLPMAKKD_OFFSET UNITYSDK_OFFSET(0x16D36F90)
#define EBPAMBGJAGN_JLJKCBNCPHK_IGPILBIIMKM_OFFSET UNITYSDK_OFFSET(0x16D37020)
#define EBPAMBGJAGN_JLJKCBNCPHK_MKIOABOIDFA_OFFSET UNITYSDK_OFFSET(0x16D370B0)
#define EBPAMBGJAGN_JLJKCBNCPHK__CTOR_OFFSET UNITYSDK_OFFSET(0x16D36F80)

inline static constexpr unsigned int EBPAMBGJAGN_JLJKCBNCPHK_TypeDefinitionIndex = 60541;

class EBPAMBGJAGN_JLJKCBNCPHK : public ::System::Object
{
public:
	::EBPAMBGJAGN* FNBOEMNMCMG; // 0x10
	::System::Boolean FGMOAMOANEN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBPAMBGJAGN_JLJKCBNCPHK__CTOR_OFFSET))(this);
	}

	::System::Void EJPCLPMAKKD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBPAMBGJAGN_JLJKCBNCPHK_EJPCLPMAKKD_OFFSET))(this);
	}

	::System::Void BOHEPNAHJAG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBPAMBGJAGN_JLJKCBNCPHK_BOHEPNAHJAG_OFFSET))(this);
	}

	::System::Void IGPILBIIMKM(::System::Boolean GDNNCNNHOIB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EBPAMBGJAGN_JLJKCBNCPHK_IGPILBIIMKM_OFFSET))(this, GDNNCNNHOIB);
	}

	::System::Void MKIOABOIDFA(::System::Boolean GDNNCNNHOIB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EBPAMBGJAGN_JLJKCBNCPHK_MKIOABOIDFA_OFFSET))(this, GDNNCNNHOIB);
	}
};
