#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CFMOKAPACOL.h"

class EPDEFCMKIDI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define ICCOAFGGLHJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1CB92E60)
#define ICCOAFGGLHJ_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1CB93230)
#define ICCOAFGGLHJ_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1CB93190)
#define ICCOAFGGLHJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1CB930F0)
#define ICCOAFGGLHJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1CB93070)
#define ICCOAFGGLHJ_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1CB93420)
#define ICCOAFGGLHJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1CB92E20)
#define ICCOAFGGLHJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB93140)

inline static constexpr unsigned int ICCOAFGGLHJ_TypeDefinitionIndex = 12114;

class ICCOAFGGLHJ
{
public:
	::CFMOKAPACOL KCEHKENCMFF; // 0x20
	::Il2CppArray<::EPDEFCMKIDI*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICCOAFGGLHJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICCOAFGGLHJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ICCOAFGGLHJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICCOAFGGLHJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICCOAFGGLHJ_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::EPDEFCMKIDI*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::EPDEFCMKIDI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICCOAFGGLHJ_HEOCKCBIPIM_OFFSET))(this);
	}

	::EPDEFCMKIDI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::EPDEFCMKIDI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ICCOAFGGLHJ_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::EPDEFCMKIDI* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::EPDEFCMKIDI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ICCOAFGGLHJ_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
