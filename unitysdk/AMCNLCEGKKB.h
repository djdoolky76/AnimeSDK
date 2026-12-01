#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBEJJDBIMJI.h"
#include "unitysdk/NFGKKPDJMBA.h"

class GNOKMCLDDBI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMCNLCEGKKB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17957540)
#define AMCNLCEGKKB_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17957910)
#define AMCNLCEGKKB_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x17957750)
#define AMCNLCEGKKB_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17957AD0)
#define AMCNLCEGKKB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17957870)
#define AMCNLCEGKKB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x179577E0)
#define AMCNLCEGKKB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17957500)
#define AMCNLCEGKKB__CTOR_OFFSET UNITYSDK_OFFSET(0x179578C0)

inline static constexpr unsigned int AMCNLCEGKKB_TypeDefinitionIndex = 16448;

class AMCNLCEGKKB
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::GBEJJDBIMJI KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::GNOKMCLDDBI*>*>* OHIHNFCAFMC; // 0x40
	::Il2CppArray<::GNOKMCLDDBI*>* LHGKCHCNPEH; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMCNLCEGKKB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMCNLCEGKKB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AMCNLCEGKKB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + AMCNLCEGKKB_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMCNLCEGKKB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMCNLCEGKKB_HLAKNAIHFME_OFFSET))(this);
	}

	::GNOKMCLDDBI* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::GNOKMCLDDBI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMCNLCEGKKB_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::GNOKMCLDDBI*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::GNOKMCLDDBI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMCNLCEGKKB_HEOCKCBIPIM_OFFSET))(this);
	}
};
