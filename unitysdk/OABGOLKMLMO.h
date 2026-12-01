#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LJDFBFDMKAE.h"
#include "unitysdk/NFGKKPDJMBA.h"

class OLNCHEEFENF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define OABGOLKMLMO_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1D547FD0)
#define OABGOLKMLMO_GDLGHLNFEIB_OFFSET UNITYSDK_OFFSET(0x1D5477C0)
#define OABGOLKMLMO_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x1D5479F0)
#define OABGOLKMLMO_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1D547E40)
#define OABGOLKMLMO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D547EE0)
#define OABGOLKMLMO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D547970)
#define OABGOLKMLMO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D548190)
#define OABGOLKMLMO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D547780)
#define OABGOLKMLMO__CTOR_OFFSET UNITYSDK_OFFSET(0x1D547F30)

inline static constexpr unsigned int OABGOLKMLMO_TypeDefinitionIndex = 16413;

class OABGOLKMLMO
{
public:
	::LJDFBFDMKAE KCEHKENCMFF; // 0x20
	::Il2CppArray<::OLNCHEEFENF*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OABGOLKMLMO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OABGOLKMLMO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void GDLGHLNFEIB(::LJDFBFDMKAE FGLPMHIMGAE)
	{
		return ((::System::Void(*)(::PVOID, ::LJDFBFDMKAE))((::PBYTE)hIl2Cpp + OABGOLKMLMO_GDLGHLNFEIB_OFFSET))(this, FGLPMHIMGAE);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OABGOLKMLMO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + OABGOLKMLMO_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OABGOLKMLMO_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::OLNCHEEFENF*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::OLNCHEEFENF*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OABGOLKMLMO_HEOCKCBIPIM_OFFSET))(this);
	}

	::OLNCHEEFENF* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::OLNCHEEFENF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OABGOLKMLMO_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::OLNCHEEFENF* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::OLNCHEEFENF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OABGOLKMLMO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
