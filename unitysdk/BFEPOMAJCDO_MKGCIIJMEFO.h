#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BFEPOMAJCDO_NPGIKNDKGDB;
class BFEPOMAJCDO_PDNELEFIDOJ;

#define BFEPOMAJCDO_MKGCIIJMEFO_APNCIOJFPAP_OFFSET UNITYSDK_OFFSET(0x151B10B0)
#define BFEPOMAJCDO_MKGCIIJMEFO__CTOR_OFFSET UNITYSDK_OFFSET(0x151B10A0)

inline static constexpr unsigned int BFEPOMAJCDO_MKGCIIJMEFO_TypeDefinitionIndex = 89994;

class BFEPOMAJCDO_MKGCIIJMEFO : public ::System::Object
{
public:
	::BFEPOMAJCDO_NPGIKNDKGDB* FKJKLFMLNDC; // 0x10
	::BFEPOMAJCDO_PDNELEFIDOJ* FBOBPCBMJCP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFEPOMAJCDO_MKGCIIJMEFO__CTOR_OFFSET))(this);
	}

	::System::Void APNCIOJFPAP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFEPOMAJCDO_MKGCIIJMEFO_APNCIOJFPAP_OFFSET))(this);
	}
};
