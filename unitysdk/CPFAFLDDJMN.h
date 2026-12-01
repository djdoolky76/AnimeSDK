#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DEAAHDLHMFI.h"

class NEBMIDOMFAC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define CPFAFLDDJMN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1933D1B0)
#define CPFAFLDDJMN_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1933D4E0)
#define CPFAFLDDJMN_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1933D6A0)
#define CPFAFLDDJMN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1933D440)
#define CPFAFLDDJMN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1933D3C0)
#define CPFAFLDDJMN_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1933D740)
#define CPFAFLDDJMN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1933D170)
#define CPFAFLDDJMN__CTOR_OFFSET UNITYSDK_OFFSET(0x1933D490)

inline static constexpr unsigned int CPFAFLDDJMN_TypeDefinitionIndex = 16810;

class CPFAFLDDJMN
{
public:
	::Il2CppArray<::NEBMIDOMFAC*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::DEAAHDLHMFI KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPFAFLDDJMN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CPFAFLDDJMN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CPFAFLDDJMN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPFAFLDDJMN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPFAFLDDJMN_HLAKNAIHFME_OFFSET))(this);
	}

	::NEBMIDOMFAC* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::NEBMIDOMFAC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CPFAFLDDJMN_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::NEBMIDOMFAC*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::NEBMIDOMFAC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CPFAFLDDJMN_HEOCKCBIPIM_OFFSET))(this);
	}

	::NEBMIDOMFAC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NEBMIDOMFAC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CPFAFLDDJMN_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
