#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BBCMHEKDNPP.h"

class ENKHNKJNFNA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PCCKBOIILPD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E0D8080)
#define PCCKBOIILPD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E0D82E0)
#define PCCKBOIILPD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E0D8230)
#define PCCKBOIILPD_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1E0D8420)
#define PCCKBOIILPD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E0D8040)
#define PCCKBOIILPD__CTOR_OFFSET UNITYSDK_OFFSET(0x1E0D8330)

inline static constexpr unsigned int PCCKBOIILPD_TypeDefinitionIndex = 15075;

class PCCKBOIILPD
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::String*>* LIBIBMJKNIP; // 0x28
	::System::Collections::Generic::List_1<::System::Int32>* BCEFHBKLKHN; // 0x30
	::Il2CppArray<::ENKHNKJNFNA*>* LHGKCHCNPEH; // 0x38
	::BBCMHEKDNPP KCEHKENCMFF; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCCKBOIILPD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PCCKBOIILPD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PCCKBOIILPD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCCKBOIILPD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCCKBOIILPD_HLAKNAIHFME_OFFSET))(this);
	}

	::ENKHNKJNFNA* KEPAGLBPLBM(::System::String* NPEBDKCKMOI)
	{
		return ((::ENKHNKJNFNA*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PCCKBOIILPD_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
