#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DFNBMPOJFNN.h"

class HOGNAPFMMNO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define DKJJKMJHECI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x19349950)
#define DKJJKMJHECI_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x19349D20)
#define DKJJKMJHECI_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x19349C80)
#define DKJJKMJHECI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x19349BE0)
#define DKJJKMJHECI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x19349B60)
#define DKJJKMJHECI_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x19349EE0)
#define DKJJKMJHECI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x19349910)
#define DKJJKMJHECI__CTOR_OFFSET UNITYSDK_OFFSET(0x19349C30)

inline static constexpr unsigned int DKJJKMJHECI_TypeDefinitionIndex = 16459;

class DKJJKMJHECI
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::Il2CppArray<::HOGNAPFMMNO*>* LHGKCHCNPEH; // 0x30
	::DFNBMPOJFNN KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKJJKMJHECI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKJJKMJHECI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DKJJKMJHECI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKJJKMJHECI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKJJKMJHECI_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::HOGNAPFMMNO*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::HOGNAPFMMNO*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKJJKMJHECI_HEOCKCBIPIM_OFFSET))(this);
	}

	::HOGNAPFMMNO* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HOGNAPFMMNO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DKJJKMJHECI_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::HOGNAPFMMNO* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::HOGNAPFMMNO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DKJJKMJHECI_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
