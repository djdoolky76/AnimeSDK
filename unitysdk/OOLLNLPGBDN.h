#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define OOLLNLPGBDN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x18A9C790)
#define OOLLNLPGBDN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x18A9CD40)
#define OOLLNLPGBDN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x18A9C940)
#define OOLLNLPGBDN__CTOR_OFFSET UNITYSDK_OFFSET(0x18A9CC00)

inline static constexpr unsigned int OOLLNLPGBDN_TypeDefinitionIndex = 43972;

class OOLLNLPGBDN : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* GJNBIABIBEI; // 0x18
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x20
	::KLEAOGNADDK* CODNAKKAIEC; // 0x28
	::PALBHFKANAL_1<::System::Int32>* FGDOHLHGNGL; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOLLNLPGBDN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOLLNLPGBDN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + OOLLNLPGBDN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOLLNLPGBDN_BNAEBGCGAEL_OFFSET))(this);
	}
};
