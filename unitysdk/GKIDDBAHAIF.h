#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IIGMNKFLIGE.h"

class NKABNFBJICA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define GKIDDBAHAIF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x188EB540)
#define GKIDDBAHAIF_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x188EB870)
#define GKIDDBAHAIF_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x188EBB20)
#define GKIDDBAHAIF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x188EB7D0)
#define GKIDDBAHAIF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x188EB750)
#define GKIDDBAHAIF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x188EB500)
#define GKIDDBAHAIF__CTOR_OFFSET UNITYSDK_OFFSET(0x188EB820)

inline static constexpr unsigned int GKIDDBAHAIF_TypeDefinitionIndex = 16099;

class GKIDDBAHAIF
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::IIGMNKFLIGE KCEHKENCMFF; // 0x28
	::Il2CppArray<::NKABNFBJICA*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKIDDBAHAIF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKIDDBAHAIF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GKIDDBAHAIF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKIDDBAHAIF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKIDDBAHAIF_HLAKNAIHFME_OFFSET))(this);
	}

	::NKABNFBJICA* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::NKABNFBJICA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GKIDDBAHAIF_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::NKABNFBJICA*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::NKABNFBJICA*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKIDDBAHAIF_HEOCKCBIPIM_OFFSET))(this);
	}
};
