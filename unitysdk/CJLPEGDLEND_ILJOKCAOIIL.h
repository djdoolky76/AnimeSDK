#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CJLPEGDLEND_DDMBCBAGIFE;
class OKMHNLIFGFI;

#define CJLPEGDLEND_ILJOKCAOIIL_DCPMBAGEHFI_OFFSET UNITYSDK_OFFSET(0x199E8420)
#define CJLPEGDLEND_ILJOKCAOIIL_JCMFBLDCDIE_OFFSET UNITYSDK_OFFSET(0x199E8490)
#define CJLPEGDLEND_ILJOKCAOIIL__CTOR_OFFSET UNITYSDK_OFFSET(0x199E8410)

inline static constexpr unsigned int CJLPEGDLEND_ILJOKCAOIIL_TypeDefinitionIndex = 54959;

class CJLPEGDLEND_ILJOKCAOIIL : public ::System::Object
{
public:
	::OKMHNLIFGFI* NLIGAOIEMNM; // 0x10
	::CJLPEGDLEND_DDMBCBAGIFE* FKJKLFMLNDC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJLPEGDLEND_ILJOKCAOIIL__CTOR_OFFSET))(this);
	}

	::System::Void DCPMBAGEHFI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJLPEGDLEND_ILJOKCAOIIL_DCPMBAGEHFI_OFFSET))(this);
	}

	::System::Void JCMFBLDCDIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJLPEGDLEND_ILJOKCAOIIL_JCMFBLDCDIE_OFFSET))(this);
	}
};
