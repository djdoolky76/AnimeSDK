#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IFLMECMKGHI.h"

class GDFGNFDHFEC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define GGGDCOLFOGB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17423900)
#define GGGDCOLFOGB_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17423CD0)
#define GGGDCOLFOGB_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17423C30)
#define GGGDCOLFOGB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17423B90)
#define GGGDCOLFOGB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17423B10)
#define GGGDCOLFOGB_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17423EC0)
#define GGGDCOLFOGB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x174238C0)
#define GGGDCOLFOGB__CTOR_OFFSET UNITYSDK_OFFSET(0x17423BE0)

inline static constexpr unsigned int GGGDCOLFOGB_TypeDefinitionIndex = 17059;

class GGGDCOLFOGB
{
public:
	::Il2CppArray<::GDFGNFDHFEC*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::IFLMECMKGHI KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGGDCOLFOGB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGGDCOLFOGB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GGGDCOLFOGB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGGDCOLFOGB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGGDCOLFOGB_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::GDFGNFDHFEC*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::GDFGNFDHFEC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGGDCOLFOGB_HEOCKCBIPIM_OFFSET))(this);
	}

	::GDFGNFDHFEC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GDFGNFDHFEC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GGGDCOLFOGB_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::GDFGNFDHFEC* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::GDFGNFDHFEC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GGGDCOLFOGB_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
