#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NOMCDDCMGEJ.h"

class ALDLDEOLNOG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define NBILPAHDEKM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D7F4F10)
#define NBILPAHDEKM_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1D7F5290)
#define NBILPAHDEKM_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1D7F51F0)
#define NBILPAHDEKM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D7F51A0)
#define NBILPAHDEKM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D7F5120)
#define NBILPAHDEKM_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D7F5450)
#define NBILPAHDEKM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D7F4ED0)
#define NBILPAHDEKM__CTOR_OFFSET UNITYSDK_OFFSET(0x1D7F4E80)

inline static constexpr unsigned int NBILPAHDEKM_TypeDefinitionIndex = 11479;

class NBILPAHDEKM
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::NOMCDDCMGEJ KCEHKENCMFF; // 0x28
	::Il2CppArray<::ALDLDEOLNOG*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBILPAHDEKM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBILPAHDEKM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NBILPAHDEKM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBILPAHDEKM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBILPAHDEKM_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::ALDLDEOLNOG*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::ALDLDEOLNOG*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBILPAHDEKM_HEOCKCBIPIM_OFFSET))(this);
	}

	::ALDLDEOLNOG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::ALDLDEOLNOG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NBILPAHDEKM_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::ALDLDEOLNOG* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::ALDLDEOLNOG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NBILPAHDEKM_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
