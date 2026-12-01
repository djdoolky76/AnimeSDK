#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MPPIKMIGLBI.h"

class EIABNAAOIML;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define KKKNFPNPGFM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16964250)
#define KKKNFPNPGFM_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x169645D0)
#define KKKNFPNPGFM_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16964530)
#define KKKNFPNPGFM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x169644E0)
#define KKKNFPNPGFM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16964460)
#define KKKNFPNPGFM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16964210)
#define KKKNFPNPGFM__CTOR_OFFSET UNITYSDK_OFFSET(0x169641C0)

inline static constexpr unsigned int KKKNFPNPGFM_TypeDefinitionIndex = 10105;

class KKKNFPNPGFM
{
public:
	::Il2CppArray<::EIABNAAOIML*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::MPPIKMIGLBI KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKKNFPNPGFM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKKNFPNPGFM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KKKNFPNPGFM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKKNFPNPGFM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKKNFPNPGFM_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::EIABNAAOIML*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::EIABNAAOIML*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKKNFPNPGFM_HEOCKCBIPIM_OFFSET))(this);
	}

	::EIABNAAOIML* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::EIABNAAOIML*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KKKNFPNPGFM_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
