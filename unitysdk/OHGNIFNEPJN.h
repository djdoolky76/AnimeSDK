#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ILCKHJFJOIP.h"
#include "unitysdk/NFGKKPDJMBA.h"

class EOIDEOHJLFN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OHGNIFNEPJN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18092B20)
#define OHGNIFNEPJN_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x180932C0)
#define OHGNIFNEPJN_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x18092E90)
#define OHGNIFNEPJN_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x18093790)
#define OHGNIFNEPJN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18093220)
#define OHGNIFNEPJN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18092D30)
#define OHGNIFNEPJN_JGMDCNODCIN_OFFSET UNITYSDK_OFFSET(0x18093480)
#define OHGNIFNEPJN_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18093830)
#define OHGNIFNEPJN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18092AE0)
#define OHGNIFNEPJN__CTOR_OFFSET UNITYSDK_OFFSET(0x18093270)

inline static constexpr unsigned int OHGNIFNEPJN_TypeDefinitionIndex = 17818;

class OHGNIFNEPJN
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*>* ADDFODAAIOG; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::EOIDEOHJLFN*>*>* JDNGJAJLFKL; // 0x28
	::ILCKHJFJOIP KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::Il2CppArray<::EOIDEOHJLFN*>* LHGKCHCNPEH; // 0x50
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x58
	::System::Int32 DCHDHOLBCAC; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHGNIFNEPJN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHGNIFNEPJN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OHGNIFNEPJN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHGNIFNEPJN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + OHGNIFNEPJN_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHGNIFNEPJN_HLAKNAIHFME_OFFSET))(this);
	}

	::EOIDEOHJLFN* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::EOIDEOHJLFN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OHGNIFNEPJN_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::List_1<::EOIDEOHJLFN*>* JGMDCNODCIN(::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Collections::Generic::List_1<::EOIDEOHJLFN*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OHGNIFNEPJN_JGMDCNODCIN_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::EOIDEOHJLFN*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::EOIDEOHJLFN*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHGNIFNEPJN_HEOCKCBIPIM_OFFSET))(this);
	}

	::EOIDEOHJLFN* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::EOIDEOHJLFN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OHGNIFNEPJN_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
