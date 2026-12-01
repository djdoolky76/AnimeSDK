#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LLIPNDHEDNB.h"

class DMDLLHJPGAA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define MDCAFNFOJHM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17C55E00)
#define MDCAFNFOJHM_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17C56130)
#define MDCAFNFOJHM_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17C56500)
#define MDCAFNFOJHM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17C56090)
#define MDCAFNFOJHM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17C56010)
#define MDCAFNFOJHM_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17C562F0)
#define MDCAFNFOJHM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17C55DC0)
#define MDCAFNFOJHM__CTOR_OFFSET UNITYSDK_OFFSET(0x17C560E0)

inline static constexpr unsigned int MDCAFNFOJHM_TypeDefinitionIndex = 16538;

class MDCAFNFOJHM
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::LLIPNDHEDNB KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::DMDLLHJPGAA*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDCAFNFOJHM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDCAFNFOJHM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MDCAFNFOJHM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDCAFNFOJHM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDCAFNFOJHM_HLAKNAIHFME_OFFSET))(this);
	}

	::DMDLLHJPGAA* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::DMDLLHJPGAA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MDCAFNFOJHM_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::DMDLLHJPGAA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::DMDLLHJPGAA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MDCAFNFOJHM_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::DMDLLHJPGAA*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::DMDLLHJPGAA*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDCAFNFOJHM_HEOCKCBIPIM_OFFSET))(this);
	}
};
