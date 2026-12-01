#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JPEEDKNJOBB.h"

class GJNFKEHANHD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define FKDDBJPCMJB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x158940F0)
#define FKDDBJPCMJB_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x158946E0)
#define FKDDBJPCMJB_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x15894640)
#define FKDDBJPCMJB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x15894380)
#define FKDDBJPCMJB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x15894300)
#define FKDDBJPCMJB_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x15894420)
#define FKDDBJPCMJB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x158940B0)
#define FKDDBJPCMJB__CTOR_OFFSET UNITYSDK_OFFSET(0x158943D0)

inline static constexpr unsigned int FKDDBJPCMJB_TypeDefinitionIndex = 14084;

class FKDDBJPCMJB
{
public:
	::Il2CppArray<::GJNFKEHANHD*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::JPEEDKNJOBB KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKDDBJPCMJB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKDDBJPCMJB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FKDDBJPCMJB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKDDBJPCMJB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKDDBJPCMJB_HLAKNAIHFME_OFFSET))(this);
	}

	::GJNFKEHANHD* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GJNFKEHANHD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FKDDBJPCMJB_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::GJNFKEHANHD*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::GJNFKEHANHD*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKDDBJPCMJB_HEOCKCBIPIM_OFFSET))(this);
	}

	::GJNFKEHANHD* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::GJNFKEHANHD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FKDDBJPCMJB_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
