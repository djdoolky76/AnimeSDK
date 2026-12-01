#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NFGKKPDJMBA.h"
#include "unitysdk/POODKLBBDDJ.h"

class CHDNHBPMFAA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MFNJALJBMJE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x131F1670)
#define MFNJALJBMJE_CGFGOLLKCLA_OFFSET UNITYSDK_OFFSET(0x131F1FC0)
#define MFNJALJBMJE_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x131F1DB0)
#define MFNJALJBMJE_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x131F18C0)
#define MFNJALJBMJE_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x131F1B10)
#define MFNJALJBMJE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x131F1C80)
#define MFNJALJBMJE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x131F1BD0)
#define MFNJALJBMJE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x131F20B0)
#define MFNJALJBMJE_MNKNLKIECMA_OFFSET UNITYSDK_OFFSET(0x131F1FB0)
#define MFNJALJBMJE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x131F1630)
#define MFNJALJBMJE__CTOR_OFFSET UNITYSDK_OFFSET(0x131F1D00)

inline static constexpr unsigned int MFNJALJBMJE_TypeDefinitionIndex = 59723;

class MFNJALJBMJE
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*>* MJBEHILFOHP; // 0x28
	::POODKLBBDDJ KCEHKENCMFF; // 0x30
	::Il2CppArray<::CHDNHBPMFAA*>* LHGKCHCNPEH; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFNJALJBMJE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MFNJALJBMJE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MFNJALJBMJE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + MFNJALJBMJE_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFNJALJBMJE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFNJALJBMJE_HLAKNAIHFME_OFFSET))(this);
	}

	::Il2CppArray<::CHDNHBPMFAA*>* HEOCKCBIPIM()
	{
		return ((::Il2CppArray<::CHDNHBPMFAA*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MFNJALJBMJE_HEOCKCBIPIM_OFFSET))(this);
	}

	::System::Void MNKNLKIECMA(::NFGKKPDJMBA JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + MFNJALJBMJE_MNKNLKIECMA_OFFSET))(this, JHCNJMPAMGC);
	}

	::CHDNHBPMFAA* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::CHDNHBPMFAA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MFNJALJBMJE_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::List_1<::System::Int32>* CGFGOLLKCLA(::System::Int32 JCACBMCIHFB)
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MFNJALJBMJE_CGFGOLLKCLA_OFFSET))(this, JCACBMCIHFB);
	}

	::CHDNHBPMFAA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CHDNHBPMFAA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MFNJALJBMJE_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
