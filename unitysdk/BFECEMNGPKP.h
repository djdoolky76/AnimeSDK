#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECDNEBEHCPO.h"

class COGHDLKGDBD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define BFECEMNGPKP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1795EE20)
#define BFECEMNGPKP_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1795F370)
#define BFECEMNGPKP_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1795F530)
#define BFECEMNGPKP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1795F0B0)
#define BFECEMNGPKP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1795F030)
#define BFECEMNGPKP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1795F150)
#define BFECEMNGPKP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1795EDE0)
#define BFECEMNGPKP__CTOR_OFFSET UNITYSDK_OFFSET(0x1795F100)

inline static constexpr unsigned int BFECEMNGPKP_TypeDefinitionIndex = 12901;

class BFECEMNGPKP
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::ECDNEBEHCPO KCEHKENCMFF; // 0x28
	::Il2CppArray<::COGHDLKGDBD*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFECEMNGPKP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFECEMNGPKP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BFECEMNGPKP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFECEMNGPKP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFECEMNGPKP_HLAKNAIHFME_OFFSET))(this);
	}

	::COGHDLKGDBD* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::COGHDLKGDBD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BFECEMNGPKP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::COGHDLKGDBD* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::COGHDLKGDBD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BFECEMNGPKP_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::COGHDLKGDBD*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::COGHDLKGDBD*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFECEMNGPKP_HEOCKCBIPIM_OFFSET))(this);
	}
};
