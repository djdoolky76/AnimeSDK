#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NONJFIIGJKJ.h"

class AIJOPCHKIHA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define JJJPLPLGANJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18D4FF70)
#define JJJPLPLGANJ_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x18D502A0)
#define JJJPLPLGANJ_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x18D50680)
#define JJJPLPLGANJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18D50200)
#define JJJPLPLGANJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18D50180)
#define JJJPLPLGANJ_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18D50460)
#define JJJPLPLGANJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18D4FF30)
#define JJJPLPLGANJ__CTOR_OFFSET UNITYSDK_OFFSET(0x18D50250)

inline static constexpr unsigned int JJJPLPLGANJ_TypeDefinitionIndex = 17899;

class JJJPLPLGANJ
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::AIJOPCHKIHA*>* LHGKCHCNPEH; // 0x28
	::NONJFIIGJKJ KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJJPLPLGANJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JJJPLPLGANJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JJJPLPLGANJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJJPLPLGANJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJJPLPLGANJ_HLAKNAIHFME_OFFSET))(this);
	}

	::AIJOPCHKIHA* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::AIJOPCHKIHA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JJJPLPLGANJ_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::AIJOPCHKIHA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::AIJOPCHKIHA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JJJPLPLGANJ_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::AIJOPCHKIHA*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::AIJOPCHKIHA*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JJJPLPLGANJ_HEOCKCBIPIM_OFFSET))(this);
	}
};
