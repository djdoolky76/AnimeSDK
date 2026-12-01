#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CLPFFPEDAGJ.h"

class CBNPHBIGMBC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define JHMNGIFMMLI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17823860)
#define JHMNGIFMMLI_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17823C30)
#define JHMNGIFMMLI_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17823B90)
#define JHMNGIFMMLI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17823AF0)
#define JHMNGIFMMLI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17823A70)
#define JHMNGIFMMLI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17823820)
#define JHMNGIFMMLI__CTOR_OFFSET UNITYSDK_OFFSET(0x17823B40)

inline static constexpr unsigned int JHMNGIFMMLI_TypeDefinitionIndex = 9483;

class JHMNGIFMMLI
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::Il2CppArray<::CBNPHBIGMBC*>* LHGKCHCNPEH; // 0x30
	::CLPFFPEDAGJ KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHMNGIFMMLI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHMNGIFMMLI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JHMNGIFMMLI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHMNGIFMMLI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHMNGIFMMLI_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::CBNPHBIGMBC*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::CBNPHBIGMBC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHMNGIFMMLI_HEOCKCBIPIM_OFFSET))(this);
	}

	::CBNPHBIGMBC* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::CBNPHBIGMBC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JHMNGIFMMLI_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
