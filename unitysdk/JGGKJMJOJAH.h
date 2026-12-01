#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;

#define JGGKJMJOJAH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x182739E0)
#define JGGKJMJOJAH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x18273C20)
#define JGGKJMJOJAH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x18273AB0)
#define JGGKJMJOJAH__CTOR_OFFSET UNITYSDK_OFFSET(0x18273B80)

inline static constexpr unsigned int JGGKJMJOJAH_TypeDefinitionIndex = 91082;

class JGGKJMJOJAH : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x18
	::KLEAOGNADDK* CODNAKKAIEC; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGGKJMJOJAH__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGGKJMJOJAH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JGGKJMJOJAH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGGKJMJOJAH_BNAEBGCGAEL_OFFSET))(this);
	}
};
