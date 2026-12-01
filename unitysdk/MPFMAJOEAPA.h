#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PKCECNBMPHP.h"

class PHCFGMJHDFD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define MPFMAJOEAPA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17C615D0)
#define MPFMAJOEAPA_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17C61900)
#define MPFMAJOEAPA_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17C61CE0)
#define MPFMAJOEAPA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17C61860)
#define MPFMAJOEAPA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17C617E0)
#define MPFMAJOEAPA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17C61AC0)
#define MPFMAJOEAPA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17C61590)
#define MPFMAJOEAPA__CTOR_OFFSET UNITYSDK_OFFSET(0x17C618B0)

inline static constexpr unsigned int MPFMAJOEAPA_TypeDefinitionIndex = 9314;

class MPFMAJOEAPA
{
public:
	::Il2CppArray<::PHCFGMJHDFD*>* LHGKCHCNPEH; // 0x20
	::PKCECNBMPHP KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPFMAJOEAPA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MPFMAJOEAPA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MPFMAJOEAPA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPFMAJOEAPA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPFMAJOEAPA_HLAKNAIHFME_OFFSET))(this);
	}

	::PHCFGMJHDFD* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::PHCFGMJHDFD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MPFMAJOEAPA_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::PHCFGMJHDFD* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::PHCFGMJHDFD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MPFMAJOEAPA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::PHCFGMJHDFD*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::PHCFGMJHDFD*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MPFMAJOEAPA_HEOCKCBIPIM_OFFSET))(this);
	}
};
