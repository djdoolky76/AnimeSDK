#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ICNLDNLFGJA.h"

class DHMJPGCELBK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define JMFOJMGHBAC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16C49070)
#define JMFOJMGHBAC_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16C492A0)
#define JMFOJMGHBAC_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16C49460)
#define JMFOJMGHBAC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16C49230)
#define JMFOJMGHBAC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16C49220)
#define JMFOJMGHBAC_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16C49500)
#define JMFOJMGHBAC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16C49030)
#define JMFOJMGHBAC__CTOR_OFFSET UNITYSDK_OFFSET(0x16C49280)

inline static constexpr unsigned int JMFOJMGHBAC_TypeDefinitionIndex = 15041;

class JMFOJMGHBAC
{
public:
	::ICNLDNLFGJA KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::DHMJPGCELBK*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMFOJMGHBAC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMFOJMGHBAC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JMFOJMGHBAC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMFOJMGHBAC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMFOJMGHBAC_HLAKNAIHFME_OFFSET))(this);
	}

	::DHMJPGCELBK* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::DHMJPGCELBK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JMFOJMGHBAC_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::DHMJPGCELBK*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::DHMJPGCELBK*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMFOJMGHBAC_HEOCKCBIPIM_OFFSET))(this);
	}

	::DHMJPGCELBK* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::DHMJPGCELBK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JMFOJMGHBAC_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
