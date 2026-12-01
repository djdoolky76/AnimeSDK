#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GNFHPFCAOFC.h"

class LEPMPFJCGLM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define LNGIFHEJJCD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D52AA10)
#define LNGIFHEJJCD_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1D52ADE0)
#define LNGIFHEJJCD_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1D52AD40)
#define LNGIFHEJJCD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D52ACA0)
#define LNGIFHEJJCD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D52AC20)
#define LNGIFHEJJCD_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D52AFA0)
#define LNGIFHEJJCD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D52A9D0)
#define LNGIFHEJJCD__CTOR_OFFSET UNITYSDK_OFFSET(0x1D52ACF0)

inline static constexpr unsigned int LNGIFHEJJCD_TypeDefinitionIndex = 13332;

class LNGIFHEJJCD
{
public:
	::GNFHPFCAOFC KCEHKENCMFF; // 0x20
	::Il2CppArray<::LEPMPFJCGLM*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNGIFHEJJCD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LNGIFHEJJCD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LNGIFHEJJCD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNGIFHEJJCD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNGIFHEJJCD_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::LEPMPFJCGLM*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::LEPMPFJCGLM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LNGIFHEJJCD_HEOCKCBIPIM_OFFSET))(this);
	}

	::LEPMPFJCGLM* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::LEPMPFJCGLM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LNGIFHEJJCD_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::LEPMPFJCGLM* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::LEPMPFJCGLM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LNGIFHEJJCD_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
