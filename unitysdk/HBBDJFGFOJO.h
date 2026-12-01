#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class DKCKLFPAHEL;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define HBBDJFGFOJO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x18BF5D90)
#define HBBDJFGFOJO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x18BF6470)
#define HBBDJFGFOJO_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x18BF5C40)
#define HBBDJFGFOJO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x18BF5F90)
#define HBBDJFGFOJO_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x18BF6500)
#define HBBDJFGFOJO__CTOR_OFFSET UNITYSDK_OFFSET(0x18BF62F0)

inline static constexpr unsigned int HBBDJFGFOJO_TypeDefinitionIndex = 47328;

class HBBDJFGFOJO : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x18
	::PALBHFKANAL_1<::System::Boolean>* PDFIIOAPNIJ; // 0x20
	::PALBHFKANAL_1<::System::String*>* JCODCPHBIDL; // 0x28
	::PALBHFKANAL_1<::System::String*>* NMEPKCBALEE; // 0x30
	::KLEAOGNADDK* CODNAKKAIEC; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBBDJFGFOJO__CTOR_OFFSET))(this);
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + HBBDJFGFOJO_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBBDJFGFOJO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HBBDJFGFOJO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBBDJFGFOJO_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + HBBDJFGFOJO_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}
};
