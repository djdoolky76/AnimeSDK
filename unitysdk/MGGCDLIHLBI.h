#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;

#define MGGCDLIHLBI_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14F54900)
#define MGGCDLIHLBI_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14F54CE0)
#define MGGCDLIHLBI_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14F549D0)
#define MGGCDLIHLBI__CTOR_OFFSET UNITYSDK_OFFSET(0x14F54C40)

inline static constexpr unsigned int MGGCDLIHLBI_TypeDefinitionIndex = 65631;

class MGGCDLIHLBI : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* CODNAKKAIEC; // 0x18
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGGCDLIHLBI__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGGCDLIHLBI_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MGGCDLIHLBI_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGGCDLIHLBI_BNAEBGCGAEL_OFFSET))(this);
	}
};
