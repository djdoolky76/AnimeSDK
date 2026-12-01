#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GCHJNDAFCGM.h"

class GAHMNPOPOJP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define OOJFCDHMBCC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D80D130)
#define OOJFCDHMBCC_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1D80D720)
#define OOJFCDHMBCC_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1D80D680)
#define OOJFCDHMBCC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D80D3C0)
#define OOJFCDHMBCC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D80D340)
#define OOJFCDHMBCC_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D80D460)
#define OOJFCDHMBCC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D80D0F0)
#define OOJFCDHMBCC__CTOR_OFFSET UNITYSDK_OFFSET(0x1D80D410)

inline static constexpr unsigned int OOJFCDHMBCC_TypeDefinitionIndex = 12348;

class OOJFCDHMBCC
{
public:
	::GCHJNDAFCGM KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::GAHMNPOPOJP*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOJFCDHMBCC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OOJFCDHMBCC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OOJFCDHMBCC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOJFCDHMBCC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOJFCDHMBCC_HLAKNAIHFME_OFFSET))(this);
	}

	::GAHMNPOPOJP* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GAHMNPOPOJP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OOJFCDHMBCC_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::GAHMNPOPOJP*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::GAHMNPOPOJP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OOJFCDHMBCC_HEOCKCBIPIM_OFFSET))(this);
	}

	::GAHMNPOPOJP* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::GAHMNPOPOJP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OOJFCDHMBCC_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
