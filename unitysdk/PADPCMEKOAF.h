#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJBNBENLDFD.h"

class IHOONMPJOCK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define PADPCMEKOAF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1EB49740)
#define PADPCMEKOAF_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1EB49A70)
#define PADPCMEKOAF_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1EB49C30)
#define PADPCMEKOAF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1EB499D0)
#define PADPCMEKOAF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1EB49950)
#define PADPCMEKOAF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1EB49CD0)
#define PADPCMEKOAF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1EB49700)
#define PADPCMEKOAF__CTOR_OFFSET UNITYSDK_OFFSET(0x1EB49A20)

inline static constexpr unsigned int PADPCMEKOAF_TypeDefinitionIndex = 10538;

class PADPCMEKOAF
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::IHOONMPJOCK*>* LHGKCHCNPEH; // 0x28
	::HJBNBENLDFD KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PADPCMEKOAF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PADPCMEKOAF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PADPCMEKOAF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PADPCMEKOAF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PADPCMEKOAF_HLAKNAIHFME_OFFSET))(this);
	}

	::IHOONMPJOCK* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::IHOONMPJOCK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PADPCMEKOAF_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::IHOONMPJOCK*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::IHOONMPJOCK*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PADPCMEKOAF_HEOCKCBIPIM_OFFSET))(this);
	}

	::IHOONMPJOCK* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::IHOONMPJOCK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PADPCMEKOAF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
