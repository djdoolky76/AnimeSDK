#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IMEKFPDGMKP_AAPPKKCLAIJ;
class IMEKFPDGMKP_CLJEAEAKNGP;
class IMEKFPDGMKP_FGKDKEHDLKE;
class IMEKFPDGMKP_OPPMCFMKBJN;

#define IMEKFPDGMKP__CTOR_OFFSET UNITYSDK_OFFSET(0x1C8F5FE0)

inline static constexpr unsigned int IMEKFPDGMKP_TypeDefinitionIndex = 95985;

class IMEKFPDGMKP : public ::System::Object
{
public:
	::IMEKFPDGMKP_CLJEAEAKNGP* FNLMBCFELCK; // 0x10
	::IMEKFPDGMKP_FGKDKEHDLKE* IBLHGJAGOMH; // 0x18
	::IMEKFPDGMKP_AAPPKKCLAIJ* DKHNJJKCPMH; // 0x20
	::IMEKFPDGMKP_OPPMCFMKBJN* GHMGJJDLEAB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMEKFPDGMKP__CTOR_OFFSET))(this);
	}
};
