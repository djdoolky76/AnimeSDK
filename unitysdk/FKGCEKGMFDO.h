#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ANPLFIJGCBP.h"

class BCBEFAEBNMJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define FKGCEKGMFDO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16C18FB0)
#define FKGCEKGMFDO_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16C19290)
#define FKGCEKGMFDO_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16C19670)
#define FKGCEKGMFDO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16C19240)
#define FKGCEKGMFDO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16C191C0)
#define FKGCEKGMFDO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16C19450)
#define FKGCEKGMFDO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16C18F70)
#define FKGCEKGMFDO__CTOR_OFFSET UNITYSDK_OFFSET(0x16C18F20)

inline static constexpr unsigned int FKGCEKGMFDO_TypeDefinitionIndex = 11575;

class FKGCEKGMFDO
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::BCBEFAEBNMJ*>* LHGKCHCNPEH; // 0x28
	::ANPLFIJGCBP KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKGCEKGMFDO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKGCEKGMFDO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FKGCEKGMFDO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKGCEKGMFDO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKGCEKGMFDO_HLAKNAIHFME_OFFSET))(this);
	}

	::BCBEFAEBNMJ* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::BCBEFAEBNMJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FKGCEKGMFDO_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::BCBEFAEBNMJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::BCBEFAEBNMJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FKGCEKGMFDO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::BCBEFAEBNMJ*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::BCBEFAEBNMJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKGCEKGMFDO_HEOCKCBIPIM_OFFSET))(this);
	}
};
