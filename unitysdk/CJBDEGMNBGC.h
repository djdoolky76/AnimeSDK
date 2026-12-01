#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BEBJJFDDCNO.h"
#include "unitysdk/NFGKKPDJMBA.h"

class LGGOIAPJOOD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define CJBDEGMNBGC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1689B7E0)
#define CJBDEGMNBGC_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1689C0E0)
#define CJBDEGMNBGC_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x1689B9F0)
#define CJBDEGMNBGC_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1689BE50)
#define CJBDEGMNBGC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1689BFE0)
#define CJBDEGMNBGC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1689BEF0)
#define CJBDEGMNBGC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1689B7A0)
#define CJBDEGMNBGC__CTOR_OFFSET UNITYSDK_OFFSET(0x1689C030)

inline static constexpr unsigned int CJBDEGMNBGC_TypeDefinitionIndex = 16359;

class CJBDEGMNBGC
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::BEBJJFDDCNO KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::LGGOIAPJOOD*>* KDGDPJIEMJF; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::Il2CppArray<::LGGOIAPJOOD*>* LHGKCHCNPEH; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJBDEGMNBGC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJBDEGMNBGC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CJBDEGMNBGC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + CJBDEGMNBGC_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJBDEGMNBGC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJBDEGMNBGC_HLAKNAIHFME_OFFSET))(this);
	}

	::LGGOIAPJOOD* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::LGGOIAPJOOD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CJBDEGMNBGC_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::LGGOIAPJOOD*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::LGGOIAPJOOD*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJBDEGMNBGC_HEOCKCBIPIM_OFFSET))(this);
	}
};
