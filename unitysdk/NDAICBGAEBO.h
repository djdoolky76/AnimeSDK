#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FOENKHFMEOI.h"

class PCHFCECMIMH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define NDAICBGAEBO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18085880)
#define NDAICBGAEBO_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x18085C00)
#define NDAICBGAEBO_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x18085B60)
#define NDAICBGAEBO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18085B10)
#define NDAICBGAEBO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18085A90)
#define NDAICBGAEBO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18085DC0)
#define NDAICBGAEBO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18085840)
#define NDAICBGAEBO__CTOR_OFFSET UNITYSDK_OFFSET(0x180857F0)

inline static constexpr unsigned int NDAICBGAEBO_TypeDefinitionIndex = 16535;

class NDAICBGAEBO
{
public:
	::Il2CppArray<::PCHFCECMIMH*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::FOENKHFMEOI KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDAICBGAEBO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NDAICBGAEBO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NDAICBGAEBO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDAICBGAEBO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDAICBGAEBO_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::PCHFCECMIMH*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::PCHFCECMIMH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NDAICBGAEBO_HEOCKCBIPIM_OFFSET))(this);
	}

	::PCHFCECMIMH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::PCHFCECMIMH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NDAICBGAEBO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::PCHFCECMIMH* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::PCHFCECMIMH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NDAICBGAEBO_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
