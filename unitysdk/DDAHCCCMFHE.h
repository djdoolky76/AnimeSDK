#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NFGKKPDJMBA.h"
#include "unitysdk/PPIBPDFHIBM.h"

class IABIKGFELJD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DDAHCCCMFHE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16CF77B0)
#define DDAHCCCMFHE_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16CF83E0)
#define DDAHCCCMFHE_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x16CF79C0)
#define DDAHCCCMFHE_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16CF8150)
#define DDAHCCCMFHE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16CF8290)
#define DDAHCCCMFHE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16CF81F0)
#define DDAHCCCMFHE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16CF85A0)
#define DDAHCCCMFHE_MGJPCDHEDOD_OFFSET UNITYSDK_OFFSET(0x16CF8330)
#define DDAHCCCMFHE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16CF7770)
#define DDAHCCCMFHE__CTOR_OFFSET UNITYSDK_OFFSET(0x16CF82E0)

inline static constexpr unsigned int DDAHCCCMFHE_TypeDefinitionIndex = 10769;

class DDAHCCCMFHE
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::IABIKGFELJD*>*>* JPKLOMNKEDK; // 0x28
	::PPIBPDFHIBM KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::Il2CppArray<::IABIKGFELJD*>* LHGKCHCNPEH; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDAHCCCMFHE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDAHCCCMFHE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DDAHCCCMFHE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + DDAHCCCMFHE_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDAHCCCMFHE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDAHCCCMFHE_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::IABIKGFELJD*>* MGJPCDHEDOD(::System::Int32 NEMMHLCBDFK)
	{
		return ((::System::Collections::Generic::List_1<::IABIKGFELJD*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DDAHCCCMFHE_MGJPCDHEDOD_OFFSET))(this, NEMMHLCBDFK);
	}

	::IABIKGFELJD* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::IABIKGFELJD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DDAHCCCMFHE_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::IABIKGFELJD* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::IABIKGFELJD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DDAHCCCMFHE_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::IABIKGFELJD*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::IABIKGFELJD*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDAHCCCMFHE_HEOCKCBIPIM_OFFSET))(this);
	}
};
