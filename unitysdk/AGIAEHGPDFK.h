#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MEPGDNHGGFL.h"
#include "unitysdk/NFGKKPDJMBA.h"

class AGIAEHGPDFK_KAOLPOOIDPG;
class MEOHPFIMHBL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AGIAEHGPDFK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16B0AE70)
#define AGIAEHGPDFK_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16B0B840)
#define AGIAEHGPDFK_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x16B0B080)
#define AGIAEHGPDFK_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16B0B6D0)
#define AGIAEHGPDFK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16B0B7F0)
#define AGIAEHGPDFK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16B0B770)
#define AGIAEHGPDFK_IOEDBPIKIGC_OFFSET UNITYSDK_OFFSET(0x16B0BA30)
#define AGIAEHGPDFK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16B0AE30)
#define AGIAEHGPDFK__CTOR_OFFSET UNITYSDK_OFFSET(0x16B0ADD0)

inline static constexpr unsigned int AGIAEHGPDFK_TypeDefinitionIndex = 11350;

class AGIAEHGPDFK
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::MEOHPFIMHBL*>*>* OCEHGNCAPLL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::AGIAEHGPDFK_KAOLPOOIDPG* OBDPCEEAFIG; // 0x30
	::MEPGDNHGGFL KCEHKENCMFF; // 0x38
	::Il2CppArray<::MEOHPFIMHBL*>* LHGKCHCNPEH; // 0x50
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x58
	::System::Int32 DCHDHOLBCAC; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGIAEHGPDFK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGIAEHGPDFK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AGIAEHGPDFK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + AGIAEHGPDFK_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGIAEHGPDFK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGIAEHGPDFK_HLAKNAIHFME_OFFSET))(this);
	}

	::MEOHPFIMHBL* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::MEOHPFIMHBL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AGIAEHGPDFK_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::MEOHPFIMHBL*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::MEOHPFIMHBL*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGIAEHGPDFK_HEOCKCBIPIM_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::MEOHPFIMHBL*>* IOEDBPIKIGC(::System::Int32 EDNOIOJJMGO)
	{
		return ((::System::Collections::Generic::List_1<::MEOHPFIMHBL*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AGIAEHGPDFK_IOEDBPIKIGC_OFFSET))(this, EDNOIOJJMGO);
	}
};
