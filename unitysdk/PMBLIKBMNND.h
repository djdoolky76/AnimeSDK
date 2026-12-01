#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OKJNOPDFGED.h"

class MMNEJCFODNI;
namespace Sirenix::OdinInspector { template <typename T> class ValueDropdownList_1; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define PMBLIKBMNND_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D819330)
#define PMBLIKBMNND_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1D819920)
#define PMBLIKBMNND_ELCLFCCHIJC_OFFSET UNITYSDK_OFFSET(0x1D819AE0)
#define PMBLIKBMNND_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1D819880)
#define PMBLIKBMNND_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D8195C0)
#define PMBLIKBMNND_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D819540)
#define PMBLIKBMNND_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D819660)
#define PMBLIKBMNND_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D8192F0)
#define PMBLIKBMNND__CTOR_OFFSET UNITYSDK_OFFSET(0x1D819610)

inline static constexpr unsigned int PMBLIKBMNND_TypeDefinitionIndex = 17879;

class PMBLIKBMNND
{
public:
	::OKJNOPDFGED KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::Il2CppArray<::MMNEJCFODNI*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMBLIKBMNND__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PMBLIKBMNND_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PMBLIKBMNND_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMBLIKBMNND_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMBLIKBMNND_HLAKNAIHFME_OFFSET))(this);
	}

	::MMNEJCFODNI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MMNEJCFODNI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PMBLIKBMNND_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::MMNEJCFODNI*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::MMNEJCFODNI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PMBLIKBMNND_HEOCKCBIPIM_OFFSET))(this);
	}

	::MMNEJCFODNI* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::MMNEJCFODNI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PMBLIKBMNND_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::Sirenix::OdinInspector::ValueDropdownList_1<::System::Int32>* ELCLFCCHIJC()
	{
		return ((::Sirenix::OdinInspector::ValueDropdownList_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PMBLIKBMNND_ELCLFCCHIJC_OFFSET))(this);
	}
};
