#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CJLPEGDLEND_DDMBCBAGIFE;
class OKMHNLIFGFI;

#define CJLPEGDLEND_KIEPEKEONFE_AFBEOPFPMHC_OFFSET UNITYSDK_OFFSET(0x18F66400)
#define CJLPEGDLEND_KIEPEKEONFE_NMCNKLNJMEB_OFFSET UNITYSDK_OFFSET(0x18F66470)
#define CJLPEGDLEND_KIEPEKEONFE__CTOR_OFFSET UNITYSDK_OFFSET(0x18F663F0)

inline static constexpr unsigned int CJLPEGDLEND_KIEPEKEONFE_TypeDefinitionIndex = 54958;

class CJLPEGDLEND_KIEPEKEONFE : public ::System::Object
{
public:
	::OKMHNLIFGFI* NLIGAOIEMNM; // 0x10
	::CJLPEGDLEND_DDMBCBAGIFE* LDGNLJEMLJP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJLPEGDLEND_KIEPEKEONFE__CTOR_OFFSET))(this);
	}

	::System::Void AFBEOPFPMHC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJLPEGDLEND_KIEPEKEONFE_AFBEOPFPMHC_OFFSET))(this);
	}

	::System::Void NMCNKLNJMEB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJLPEGDLEND_KIEPEKEONFE_NMCNKLNJMEB_OFFSET))(this);
	}
};
