#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define DDKONDFPGDA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x19A0AA50)
#define DDKONDFPGDA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x19A0B2A0)
#define DDKONDFPGDA_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x19A0AD10)
#define DDKONDFPGDA__CTOR_OFFSET UNITYSDK_OFFSET(0x19A0B060)

inline static constexpr unsigned int DDKONDFPGDA_TypeDefinitionIndex = 52777;

class DDKONDFPGDA : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::String*>* CFDMLIECDHE; // 0x18
	::KLEAOGNADDK* CODNAKKAIEC; // 0x20
	::PALBHFKANAL_1<::System::Int32>* ALGHFPFBIHH; // 0x28
	::KLEAOGNADDK* EDPNDMCCEKC; // 0x30
	::PALBHFKANAL_1<::System::Int32>* DKKLKNIKAMJ; // 0x38
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x40
	::PALBHFKANAL_1<::System::Single>* HFEODLIHMKI; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDKONDFPGDA__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDKONDFPGDA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DDKONDFPGDA_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDKONDFPGDA_BNAEBGCGAEL_OFFSET))(this);
	}
};
