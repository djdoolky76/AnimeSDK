#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CJMBPNOLDCC.h"

class GMBBGDDJIHI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define LAEHDENJDOH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1825CD30)
#define LAEHDENJDOH_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1825D100)
#define LAEHDENJDOH_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1825D060)
#define LAEHDENJDOH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1825CFC0)
#define LAEHDENJDOH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1825CF40)
#define LAEHDENJDOH_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1825D2C0)
#define LAEHDENJDOH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1825CCF0)
#define LAEHDENJDOH__CTOR_OFFSET UNITYSDK_OFFSET(0x1825D010)

inline static constexpr unsigned int LAEHDENJDOH_TypeDefinitionIndex = 16483;

class LAEHDENJDOH
{
public:
	::Il2CppArray<::GMBBGDDJIHI*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::CJMBPNOLDCC KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAEHDENJDOH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LAEHDENJDOH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LAEHDENJDOH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAEHDENJDOH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAEHDENJDOH_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::GMBBGDDJIHI*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::GMBBGDDJIHI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LAEHDENJDOH_HEOCKCBIPIM_OFFSET))(this);
	}

	::GMBBGDDJIHI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GMBBGDDJIHI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LAEHDENJDOH_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::GMBBGDDJIHI* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::GMBBGDDJIHI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LAEHDENJDOH_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
