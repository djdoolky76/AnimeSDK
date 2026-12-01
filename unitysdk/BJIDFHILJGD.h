#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NMIABFCDICP.h"

class DFIIELDDJIH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define BJIDFHILJGD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x149D16B0)
#define BJIDFHILJGD_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x149D1A80)
#define BJIDFHILJGD_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x149D19E0)
#define BJIDFHILJGD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x149D1940)
#define BJIDFHILJGD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x149D18C0)
#define BJIDFHILJGD_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x149D1C70)
#define BJIDFHILJGD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x149D1670)
#define BJIDFHILJGD__CTOR_OFFSET UNITYSDK_OFFSET(0x149D1990)

inline static constexpr unsigned int BJIDFHILJGD_TypeDefinitionIndex = 11798;

class BJIDFHILJGD
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::NMIABFCDICP KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::DFIIELDDJIH*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJIDFHILJGD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJIDFHILJGD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BJIDFHILJGD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJIDFHILJGD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJIDFHILJGD_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::DFIIELDDJIH*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::DFIIELDDJIH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJIDFHILJGD_HEOCKCBIPIM_OFFSET))(this);
	}

	::DFIIELDDJIH* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::DFIIELDDJIH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BJIDFHILJGD_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::DFIIELDDJIH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::DFIIELDDJIH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BJIDFHILJGD_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
