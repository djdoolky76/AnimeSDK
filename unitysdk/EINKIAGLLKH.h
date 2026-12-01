#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CPDKMFNGBJA.h"

class AOFOADBNGFD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define EINKIAGLLKH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1A6C3740)
#define EINKIAGLLKH_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1A6C3AC0)
#define EINKIAGLLKH_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1A6C3A20)
#define EINKIAGLLKH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1A6C39D0)
#define EINKIAGLLKH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1A6C3950)
#define EINKIAGLLKH_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1A6C3C80)
#define EINKIAGLLKH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1A6C3700)
#define EINKIAGLLKH__CTOR_OFFSET UNITYSDK_OFFSET(0x1A6C36B0)

inline static constexpr unsigned int EINKIAGLLKH_TypeDefinitionIndex = 10942;

class EINKIAGLLKH
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::Il2CppArray<::AOFOADBNGFD*>* LHGKCHCNPEH; // 0x30
	::CPDKMFNGBJA KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EINKIAGLLKH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EINKIAGLLKH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EINKIAGLLKH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EINKIAGLLKH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EINKIAGLLKH_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::AOFOADBNGFD*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::AOFOADBNGFD*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EINKIAGLLKH_HEOCKCBIPIM_OFFSET))(this);
	}

	::AOFOADBNGFD* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::AOFOADBNGFD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EINKIAGLLKH_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::AOFOADBNGFD* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::AOFOADBNGFD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EINKIAGLLKH_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
