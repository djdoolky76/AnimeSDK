#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FHFOAHKJFDC.h"

class BGHNBCEHBBF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define GKPAGIMFJIE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16DF61B0)
#define GKPAGIMFJIE_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16DF6580)
#define GKPAGIMFJIE_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16DF64E0)
#define GKPAGIMFJIE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16DF6440)
#define GKPAGIMFJIE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16DF63C0)
#define GKPAGIMFJIE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16DF6770)
#define GKPAGIMFJIE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16DF6170)
#define GKPAGIMFJIE__CTOR_OFFSET UNITYSDK_OFFSET(0x16DF6490)

inline static constexpr unsigned int GKPAGIMFJIE_TypeDefinitionIndex = 9338;

class GKPAGIMFJIE
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::FHFOAHKJFDC KCEHKENCMFF; // 0x28
	::Il2CppArray<::BGHNBCEHBBF*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKPAGIMFJIE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKPAGIMFJIE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GKPAGIMFJIE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKPAGIMFJIE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKPAGIMFJIE_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::BGHNBCEHBBF*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::BGHNBCEHBBF*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKPAGIMFJIE_HEOCKCBIPIM_OFFSET))(this);
	}

	::BGHNBCEHBBF* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::BGHNBCEHBBF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GKPAGIMFJIE_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::BGHNBCEHBBF* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::BGHNBCEHBBF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GKPAGIMFJIE_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
