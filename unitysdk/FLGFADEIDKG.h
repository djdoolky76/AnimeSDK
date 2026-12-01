#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define FLGFADEIDKG_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15CE5B10)
#define FLGFADEIDKG_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15CE5E70)
#define FLGFADEIDKG_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15CE5C50)
#define FLGFADEIDKG__CTOR_OFFSET UNITYSDK_OFFSET(0x15CE5D70)

inline static constexpr unsigned int FLGFADEIDKG_TypeDefinitionIndex = 77629;

class FLGFADEIDKG : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* CODNAKKAIEC; // 0x18
	::PALBHFKANAL_1<::System::Boolean>* PDFIIOAPNIJ; // 0x20
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLGFADEIDKG__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLGFADEIDKG_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + FLGFADEIDKG_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLGFADEIDKG_BNAEBGCGAEL_OFFSET))(this);
	}
};
