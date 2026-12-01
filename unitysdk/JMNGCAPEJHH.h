#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HFLGFCANFBP.h"

class EKIDHBNFCLE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define JMNGCAPEJHH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x141EB880)
#define JMNGCAPEJHH_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x141EBC50)
#define JMNGCAPEJHH_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x141EBBB0)
#define JMNGCAPEJHH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x141EBB10)
#define JMNGCAPEJHH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x141EBA90)
#define JMNGCAPEJHH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x141EB840)
#define JMNGCAPEJHH_OPGPAIGNHGM_OFFSET UNITYSDK_OFFSET(0x141EBE10)
#define JMNGCAPEJHH__CTOR_OFFSET UNITYSDK_OFFSET(0x141EBB60)

inline static constexpr unsigned int JMNGCAPEJHH_TypeDefinitionIndex = 12923;

class JMNGCAPEJHH
{
public:
	::Il2CppArray<::EKIDHBNFCLE*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::HFLGFCANFBP KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMNGCAPEJHH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMNGCAPEJHH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JMNGCAPEJHH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMNGCAPEJHH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMNGCAPEJHH_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::EKIDHBNFCLE*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::EKIDHBNFCLE*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMNGCAPEJHH_HEOCKCBIPIM_OFFSET))(this);
	}

	::EKIDHBNFCLE* OPGPAIGNHGM(::System::Int32 ILHLLBDJBNO)
	{
		return ((::EKIDHBNFCLE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JMNGCAPEJHH_OPGPAIGNHGM_OFFSET))(this, ILHLLBDJBNO);
	}

	::EKIDHBNFCLE* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::EKIDHBNFCLE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JMNGCAPEJHH_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
