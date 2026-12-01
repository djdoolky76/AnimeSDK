#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MBDFKAHLKPL.h"

class CLLKJNOPMOJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define HJECJHNGHHA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1742BDC0)
#define HJECJHNGHHA_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1742BFF0)
#define HJECJHNGHHA_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1742C1B0)
#define HJECJHNGHHA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1742BF80)
#define HJECJHNGHHA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1742BF70)
#define HJECJHNGHHA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1742C250)
#define HJECJHNGHHA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1742BD80)
#define HJECJHNGHHA__CTOR_OFFSET UNITYSDK_OFFSET(0x1742BFD0)

inline static constexpr unsigned int HJECJHNGHHA_TypeDefinitionIndex = 9650;

class HJECJHNGHHA
{
public:
	::MBDFKAHLKPL KCEHKENCMFF; // 0x20
	::Il2CppArray<::CLLKJNOPMOJ*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJECJHNGHHA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJECJHNGHHA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HJECJHNGHHA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJECJHNGHHA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJECJHNGHHA_HLAKNAIHFME_OFFSET))(this);
	}

	::CLLKJNOPMOJ* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::CLLKJNOPMOJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HJECJHNGHHA_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::CLLKJNOPMOJ*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::CLLKJNOPMOJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJECJHNGHHA_HEOCKCBIPIM_OFFSET))(this);
	}

	::CLLKJNOPMOJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CLLKJNOPMOJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HJECJHNGHHA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
