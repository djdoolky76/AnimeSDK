#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JFIIMNGJILO.h"

class MOAOLHBPICG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define CMFLAMIBKDO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17F83880)
#define CMFLAMIBKDO_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17F83E20)
#define CMFLAMIBKDO_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17F83D80)
#define CMFLAMIBKDO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17F83B10)
#define CMFLAMIBKDO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17F83A90)
#define CMFLAMIBKDO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17F83B60)
#define CMFLAMIBKDO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17F83840)
#define CMFLAMIBKDO__CTOR_OFFSET UNITYSDK_OFFSET(0x17F837F0)

inline static constexpr unsigned int CMFLAMIBKDO_TypeDefinitionIndex = 9786;

class CMFLAMIBKDO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::JFIIMNGJILO KCEHKENCMFF; // 0x28
	::Il2CppArray<::MOAOLHBPICG*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMFLAMIBKDO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CMFLAMIBKDO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CMFLAMIBKDO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMFLAMIBKDO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMFLAMIBKDO_HLAKNAIHFME_OFFSET))(this);
	}

	::MOAOLHBPICG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MOAOLHBPICG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CMFLAMIBKDO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::MOAOLHBPICG*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::MOAOLHBPICG*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CMFLAMIBKDO_HEOCKCBIPIM_OFFSET))(this);
	}

	::MOAOLHBPICG* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::MOAOLHBPICG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CMFLAMIBKDO_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
