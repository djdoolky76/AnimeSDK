#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPECDILCPLA.h"

class AJDJECFGLKH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define AFKADPEIGLD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16CD1AA0)
#define AFKADPEIGLD_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16CD1E70)
#define AFKADPEIGLD_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16CD1DD0)
#define AFKADPEIGLD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16CD1D30)
#define AFKADPEIGLD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16CD1CB0)
#define AFKADPEIGLD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16CD1A60)
#define AFKADPEIGLD__CTOR_OFFSET UNITYSDK_OFFSET(0x16CD1D80)

inline static constexpr unsigned int AFKADPEIGLD_TypeDefinitionIndex = 17860;

class AFKADPEIGLD
{
public:
	::Il2CppArray<::AJDJECFGLKH*>* LHGKCHCNPEH; // 0x20
	::DPECDILCPLA KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFKADPEIGLD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFKADPEIGLD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AFKADPEIGLD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFKADPEIGLD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFKADPEIGLD_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::AJDJECFGLKH*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::AJDJECFGLKH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFKADPEIGLD_HEOCKCBIPIM_OFFSET))(this);
	}

	::AJDJECFGLKH* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::AJDJECFGLKH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AFKADPEIGLD_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
