#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DJPAAKOMMHL.h"

class JFHIPANPHEF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define LNEPJMCKCNO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D529FD0)
#define LNEPJMCKCNO_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1D52A3A0)
#define LNEPJMCKCNO_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1D52A300)
#define LNEPJMCKCNO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D52A260)
#define LNEPJMCKCNO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D52A1E0)
#define LNEPJMCKCNO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D52A560)
#define LNEPJMCKCNO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D529F90)
#define LNEPJMCKCNO__CTOR_OFFSET UNITYSDK_OFFSET(0x1D52A2B0)

inline static constexpr unsigned int LNEPJMCKCNO_TypeDefinitionIndex = 12908;

class LNEPJMCKCNO
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::DJPAAKOMMHL KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::JFHIPANPHEF*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNEPJMCKCNO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LNEPJMCKCNO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LNEPJMCKCNO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNEPJMCKCNO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNEPJMCKCNO_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::JFHIPANPHEF*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::JFHIPANPHEF*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LNEPJMCKCNO_HEOCKCBIPIM_OFFSET))(this);
	}

	::JFHIPANPHEF* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::JFHIPANPHEF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LNEPJMCKCNO_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::JFHIPANPHEF* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::JFHIPANPHEF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LNEPJMCKCNO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
