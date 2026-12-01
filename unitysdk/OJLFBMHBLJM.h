#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PMDCOKDNHPJ.h"

class KEDGPDCCKOG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define OJLFBMHBLJM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D5514D0)
#define OJLFBMHBLJM_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1D551A70)
#define OJLFBMHBLJM_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1D5519D0)
#define OJLFBMHBLJM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D551760)
#define OJLFBMHBLJM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D5516E0)
#define OJLFBMHBLJM_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D5517B0)
#define OJLFBMHBLJM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D551490)
#define OJLFBMHBLJM__CTOR_OFFSET UNITYSDK_OFFSET(0x1D551440)

inline static constexpr unsigned int OJLFBMHBLJM_TypeDefinitionIndex = 15583;

class OJLFBMHBLJM
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::PMDCOKDNHPJ KCEHKENCMFF; // 0x28
	::Il2CppArray<::KEDGPDCCKOG*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJLFBMHBLJM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJLFBMHBLJM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OJLFBMHBLJM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJLFBMHBLJM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJLFBMHBLJM_HLAKNAIHFME_OFFSET))(this);
	}

	::KEDGPDCCKOG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::KEDGPDCCKOG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OJLFBMHBLJM_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::KEDGPDCCKOG*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::KEDGPDCCKOG*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJLFBMHBLJM_HEOCKCBIPIM_OFFSET))(this);
	}

	::KEDGPDCCKOG* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::KEDGPDCCKOG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OJLFBMHBLJM_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
