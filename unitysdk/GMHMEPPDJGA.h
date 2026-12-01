#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HEHMJMAKDEG.h"
#include "unitysdk/NFGKKPDJMBA.h"

class HJGPEAAJJIB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GMHMEPPDJGA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x14543270)
#define GMHMEPPDJGA_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x14543640)
#define GMHMEPPDJGA_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x14543480)
#define GMHMEPPDJGA_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x14543D20)
#define GMHMEPPDJGA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x145435A0)
#define GMHMEPPDJGA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x14543510)
#define GMHMEPPDJGA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x14543DC0)
#define GMHMEPPDJGA_LIEPHBCNPPO_OFFSET UNITYSDK_OFFSET(0x14543800)
#define GMHMEPPDJGA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x14543230)
#define GMHMEPPDJGA__CTOR_OFFSET UNITYSDK_OFFSET(0x145435F0)

inline static constexpr unsigned int GMHMEPPDJGA_TypeDefinitionIndex = 10545;

class GMHMEPPDJGA
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::HEHMJMAKDEG KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::HJGPEAAJJIB*>*>* BHNINOGPKKA; // 0x40
	::Il2CppArray<::HJGPEAAJJIB*>* LHGKCHCNPEH; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMHMEPPDJGA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMHMEPPDJGA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GMHMEPPDJGA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + GMHMEPPDJGA_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMHMEPPDJGA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMHMEPPDJGA_HLAKNAIHFME_OFFSET))(this);
	}

	::HJGPEAAJJIB* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::HJGPEAAJJIB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GMHMEPPDJGA_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::List_1<::HJGPEAAJJIB*>* LIEPHBCNPPO(::System::Int32 KIIBMJHNODP)
	{
		return ((::System::Collections::Generic::List_1<::HJGPEAAJJIB*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GMHMEPPDJGA_LIEPHBCNPPO_OFFSET))(this, KIIBMJHNODP);
	}

	::System::Collections::Generic::IReadOnlyList_1<::HJGPEAAJJIB*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::HJGPEAAJJIB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMHMEPPDJGA_HEOCKCBIPIM_OFFSET))(this);
	}

	::HJGPEAAJJIB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HJGPEAAJJIB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GMHMEPPDJGA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
