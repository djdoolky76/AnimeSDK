#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EPHAFMIBOIK.h"

class KJJCPLMEJBJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define IDGNEDEHPDJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16C31940)
#define IDGNEDEHPDJ_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16C31D10)
#define IDGNEDEHPDJ_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16C31C70)
#define IDGNEDEHPDJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16C31BD0)
#define IDGNEDEHPDJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16C31B50)
#define IDGNEDEHPDJ_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16C31ED0)
#define IDGNEDEHPDJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16C31900)
#define IDGNEDEHPDJ__CTOR_OFFSET UNITYSDK_OFFSET(0x16C31C20)

inline static constexpr unsigned int IDGNEDEHPDJ_TypeDefinitionIndex = 18041;

class IDGNEDEHPDJ
{
public:
	::EPHAFMIBOIK KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::KJJCPLMEJBJ*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDGNEDEHPDJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDGNEDEHPDJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IDGNEDEHPDJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDGNEDEHPDJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDGNEDEHPDJ_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::KJJCPLMEJBJ*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::KJJCPLMEJBJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDGNEDEHPDJ_HEOCKCBIPIM_OFFSET))(this);
	}

	::KJJCPLMEJBJ* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::KJJCPLMEJBJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IDGNEDEHPDJ_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::KJJCPLMEJBJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::KJJCPLMEJBJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IDGNEDEHPDJ_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
