#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NFGKKPDJMBA.h"
#include "unitysdk/NPMOLOLGCEI.h"

class AMGGPEGKOFH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CABFPPOFHID_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x190AA580)
#define CABFPPOFHID_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x190AB130)
#define CABFPPOFHID_EEFEMBEAGKD_OFFSET UNITYSDK_OFFSET(0x190AB410)
#define CABFPPOFHID_FGKFDEHDJDE_OFFSET UNITYSDK_OFFSET(0x190AB2F0)
#define CABFPPOFHID_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x190AA790)
#define CABFPPOFHID_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x190AB090)
#define CABFPPOFHID_HGGHKJIIPFL_OFFSET UNITYSDK_OFFSET(0x190AA7A0)
#define CABFPPOFHID_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x190AAF90)
#define CABFPPOFHID_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x190AAEA0)
#define CABFPPOFHID_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x190AA540)
#define CABFPPOFHID__CTOR_OFFSET UNITYSDK_OFFSET(0x190AAFE0)

inline static constexpr unsigned int CABFPPOFHID_TypeDefinitionIndex = 14401;

class CABFPPOFHID
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::AMGGPEGKOFH*>*>* NFCIHENEDAE; // 0x20
	::NPMOLOLGCEI KCEHKENCMFF; // 0x28
	::Il2CppArray<::AMGGPEGKOFH*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CABFPPOFHID__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CABFPPOFHID_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CABFPPOFHID_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + CABFPPOFHID_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CABFPPOFHID_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CABFPPOFHID_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void HGGHKJIIPFL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CABFPPOFHID_HGGHKJIIPFL_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::AMGGPEGKOFH*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::AMGGPEGKOFH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CABFPPOFHID_HEOCKCBIPIM_OFFSET))(this);
	}

	::AMGGPEGKOFH* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::AMGGPEGKOFH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CABFPPOFHID_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::String* FGKFDEHDJDE(::System::Int32& IKCGCLBNJIO, ::System::Int32& AIHJBCGHAHB)
	{
		return ((::System::String*(*)(::PVOID, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + CABFPPOFHID_FGKFDEHDJDE_OFFSET))(this, IKCGCLBNJIO, AIHJBCGHAHB);
	}

	::System::Int32 EEFEMBEAGKD(::System::Int32& IKCGCLBNJIO, ::System::Int32& AIHJBCGHAHB)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + CABFPPOFHID_EEFEMBEAGKD_OFFSET))(this, IKCGCLBNJIO, AIHJBCGHAHB);
	}
};
