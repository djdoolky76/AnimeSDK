#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NFGKKPDJMBA.h"
#include "unitysdk/OAOHHFPHCDB.h"

class EFFMAGKHKEG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define OIOBKEJHEDK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E793BA0)
#define OIOBKEJHEDK_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1E7943D0)
#define OIOBKEJHEDK_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x1E793DB0)
#define OIOBKEJHEDK_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1E794200)
#define OIOBKEJHEDK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E794330)
#define OIOBKEJHEDK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E7942A0)
#define OIOBKEJHEDK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E793B60)
#define OIOBKEJHEDK__CTOR_OFFSET UNITYSDK_OFFSET(0x1E794380)

inline static constexpr unsigned int OIOBKEJHEDK_TypeDefinitionIndex = 13243;

class OIOBKEJHEDK
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::EFFMAGKHKEG*>* GLOPHIIHABD; // 0x28
	::OAOHHFPHCDB KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::Il2CppArray<::EFFMAGKHKEG*>* LHGKCHCNPEH; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIOBKEJHEDK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OIOBKEJHEDK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OIOBKEJHEDK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + OIOBKEJHEDK_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIOBKEJHEDK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIOBKEJHEDK_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::EFFMAGKHKEG*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::EFFMAGKHKEG*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OIOBKEJHEDK_HEOCKCBIPIM_OFFSET))(this);
	}

	::EFFMAGKHKEG* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::EFFMAGKHKEG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OIOBKEJHEDK_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
