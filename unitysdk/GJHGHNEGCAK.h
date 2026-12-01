#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define GJHGHNEGCAK_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x145EBC80)
#define GJHGHNEGCAK_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x145EC0D0)
#define GJHGHNEGCAK_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x145EBDC0)
#define GJHGHNEGCAK__CTOR_OFFSET UNITYSDK_OFFSET(0x145EBFD0)

inline static constexpr unsigned int GJHGHNEGCAK_TypeDefinitionIndex = 74489;

class GJHGHNEGCAK : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x18
	::PALBHFKANAL_1<::System::String*>* DCEHPIACLIF; // 0x20
	::KLEAOGNADDK* CODNAKKAIEC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJHGHNEGCAK__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJHGHNEGCAK_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GJHGHNEGCAK_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJHGHNEGCAK_BNAEBGCGAEL_OFFSET))(this);
	}
};
