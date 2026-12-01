#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CPLDHNKIEEI.h"

class ANAECNHAOHF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define KDHKPNDLDBP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18D5A770)
#define KDHKPNDLDBP_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x18D5AAA0)
#define KDHKPNDLDBP_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x18D5AC60)
#define KDHKPNDLDBP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18D5AA00)
#define KDHKPNDLDBP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18D5A980)
#define KDHKPNDLDBP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18D5A730)
#define KDHKPNDLDBP__CTOR_OFFSET UNITYSDK_OFFSET(0x18D5AA50)

inline static constexpr unsigned int KDHKPNDLDBP_TypeDefinitionIndex = 12009;

class KDHKPNDLDBP
{
public:
	::CPLDHNKIEEI KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::ANAECNHAOHF*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDHKPNDLDBP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KDHKPNDLDBP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KDHKPNDLDBP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDHKPNDLDBP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDHKPNDLDBP_HLAKNAIHFME_OFFSET))(this);
	}

	::ANAECNHAOHF* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::ANAECNHAOHF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KDHKPNDLDBP_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::ANAECNHAOHF*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::ANAECNHAOHF*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KDHKPNDLDBP_HEOCKCBIPIM_OFFSET))(this);
	}
};
