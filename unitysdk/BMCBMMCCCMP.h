#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PMPOAOBHMIG.h"

class ADFAMEPMEFO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define BMCBMMCCCMP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x152848C0)
#define BMCBMMCCCMP_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x15284E10)
#define BMCBMMCCCMP_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x15284FD0)
#define BMCBMMCCCMP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x15284B50)
#define BMCBMMCCCMP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x15284AD0)
#define BMCBMMCCCMP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x15284BF0)
#define BMCBMMCCCMP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x15284880)
#define BMCBMMCCCMP__CTOR_OFFSET UNITYSDK_OFFSET(0x15284BA0)

inline static constexpr unsigned int BMCBMMCCCMP_TypeDefinitionIndex = 11038;

class BMCBMMCCCMP
{
public:
	::PMPOAOBHMIG KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::ADFAMEPMEFO*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMCBMMCCCMP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMCBMMCCCMP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BMCBMMCCCMP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMCBMMCCCMP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMCBMMCCCMP_HLAKNAIHFME_OFFSET))(this);
	}

	::ADFAMEPMEFO* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::ADFAMEPMEFO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BMCBMMCCCMP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::ADFAMEPMEFO* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::ADFAMEPMEFO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BMCBMMCCCMP_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::ADFAMEPMEFO*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::ADFAMEPMEFO*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMCBMMCCCMP_HEOCKCBIPIM_OFFSET))(this);
	}
};
