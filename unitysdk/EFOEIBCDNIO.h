#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LFFKFDOFJJC.h"

class JEJEMAAIJKI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define EFOEIBCDNIO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16B3E260)
#define EFOEIBCDNIO_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16B3E5E0)
#define EFOEIBCDNIO_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16B3E540)
#define EFOEIBCDNIO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16B3E4F0)
#define EFOEIBCDNIO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16B3E470)
#define EFOEIBCDNIO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16B3E7A0)
#define EFOEIBCDNIO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16B3E220)
#define EFOEIBCDNIO__CTOR_OFFSET UNITYSDK_OFFSET(0x16B3E1D0)

inline static constexpr unsigned int EFOEIBCDNIO_TypeDefinitionIndex = 14890;

class EFOEIBCDNIO
{
public:
	::Il2CppArray<::JEJEMAAIJKI*>* LHGKCHCNPEH; // 0x20
	::LFFKFDOFJJC KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFOEIBCDNIO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFOEIBCDNIO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EFOEIBCDNIO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFOEIBCDNIO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFOEIBCDNIO_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::JEJEMAAIJKI*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::JEJEMAAIJKI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFOEIBCDNIO_HEOCKCBIPIM_OFFSET))(this);
	}

	::JEJEMAAIJKI* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::JEJEMAAIJKI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EFOEIBCDNIO_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::JEJEMAAIJKI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::JEJEMAAIJKI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EFOEIBCDNIO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
