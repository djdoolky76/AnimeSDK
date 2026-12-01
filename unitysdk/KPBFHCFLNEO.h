#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FIMEMCEFAAE.h"

class FLOHHDIONAN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define KPBFHCFLNEO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1263E5B0)
#define KPBFHCFLNEO_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1263E9F0)
#define KPBFHCFLNEO_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1263E930)
#define KPBFHCFLNEO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1263E8B0)
#define KPBFHCFLNEO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1263E800)
#define KPBFHCFLNEO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1263EC30)
#define KPBFHCFLNEO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1263E570)
#define KPBFHCFLNEO__CTOR_OFFSET UNITYSDK_OFFSET(0x1263E520)

inline static constexpr unsigned int KPBFHCFLNEO_TypeDefinitionIndex = 97085;

class KPBFHCFLNEO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::FIMEMCEFAAE KCEHKENCMFF; // 0x28
	::Il2CppArray<::FLOHHDIONAN*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int64>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPBFHCFLNEO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPBFHCFLNEO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KPBFHCFLNEO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPBFHCFLNEO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPBFHCFLNEO_HLAKNAIHFME_OFFSET))(this);
	}

	::Il2CppArray<::FLOHHDIONAN*>* HEOCKCBIPIM()
	{
		return ((::Il2CppArray<::FLOHHDIONAN*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPBFHCFLNEO_HEOCKCBIPIM_OFFSET))(this);
	}

	::FLOHHDIONAN* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::FLOHHDIONAN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KPBFHCFLNEO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::FLOHHDIONAN* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::FLOHHDIONAN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KPBFHCFLNEO_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
