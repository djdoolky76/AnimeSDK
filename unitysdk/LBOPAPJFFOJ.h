#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OMCMFJJNBLF.h"

class EIOMGFKEBOL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define LBOPAPJFFOJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17834100)
#define LBOPAPJFFOJ_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x178346A0)
#define LBOPAPJFFOJ_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17834600)
#define LBOPAPJFFOJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17834390)
#define LBOPAPJFFOJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17834310)
#define LBOPAPJFFOJ_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x178343E0)
#define LBOPAPJFFOJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x178340C0)
#define LBOPAPJFFOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17834070)

inline static constexpr unsigned int LBOPAPJFFOJ_TypeDefinitionIndex = 14434;

class LBOPAPJFFOJ
{
public:
	::OMCMFJJNBLF KCEHKENCMFF; // 0x20
	::Il2CppArray<::EIOMGFKEBOL*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBOPAPJFFOJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LBOPAPJFFOJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LBOPAPJFFOJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBOPAPJFFOJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBOPAPJFFOJ_HLAKNAIHFME_OFFSET))(this);
	}

	::EIOMGFKEBOL* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::EIOMGFKEBOL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LBOPAPJFFOJ_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::EIOMGFKEBOL*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::EIOMGFKEBOL*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LBOPAPJFFOJ_HEOCKCBIPIM_OFFSET))(this);
	}

	::EIOMGFKEBOL* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::EIOMGFKEBOL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LBOPAPJFFOJ_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
