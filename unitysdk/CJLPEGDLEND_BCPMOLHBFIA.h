#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CJLPEGDLEND_DDMBCBAGIFE;
class OKMHNLIFGFI;

#define CJLPEGDLEND_BCPMOLHBFIA_AFIAFKIEMDA_OFFSET UNITYSDK_OFFSET(0x199E8330)
#define CJLPEGDLEND_BCPMOLHBFIA_GAFPOEICPIC_OFFSET UNITYSDK_OFFSET(0x199E83A0)
#define CJLPEGDLEND_BCPMOLHBFIA__CTOR_OFFSET UNITYSDK_OFFSET(0x199E8320)

inline static constexpr unsigned int CJLPEGDLEND_BCPMOLHBFIA_TypeDefinitionIndex = 54957;

class CJLPEGDLEND_BCPMOLHBFIA : public ::System::Object
{
public:
	::CJLPEGDLEND_DDMBCBAGIFE* JOKIHLJDNPP; // 0x10
	::OKMHNLIFGFI* NLIGAOIEMNM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJLPEGDLEND_BCPMOLHBFIA__CTOR_OFFSET))(this);
	}

	::System::Void AFIAFKIEMDA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJLPEGDLEND_BCPMOLHBFIA_AFIAFKIEMDA_OFFSET))(this);
	}

	::System::Void GAFPOEICPIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJLPEGDLEND_BCPMOLHBFIA_GAFPOEICPIC_OFFSET))(this);
	}
};
