#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/POPNLCFILFD.h"

class NCDMPGOOEFK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define ONFAKMMDMOM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E7BE650)
#define ONFAKMMDMOM_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1E7BE930)
#define ONFAKMMDMOM_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1E7BED10)
#define ONFAKMMDMOM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E7BE8E0)
#define ONFAKMMDMOM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E7BE860)
#define ONFAKMMDMOM_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1E7BEAF0)
#define ONFAKMMDMOM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E7BE610)
#define ONFAKMMDMOM__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7BE5C0)

inline static constexpr unsigned int ONFAKMMDMOM_TypeDefinitionIndex = 16753;

class ONFAKMMDMOM
{
public:
	::POPNLCFILFD KCEHKENCMFF; // 0x20
	::Il2CppArray<::NCDMPGOOEFK*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONFAKMMDMOM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONFAKMMDMOM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ONFAKMMDMOM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONFAKMMDMOM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONFAKMMDMOM_HLAKNAIHFME_OFFSET))(this);
	}

	::NCDMPGOOEFK* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::NCDMPGOOEFK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ONFAKMMDMOM_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::NCDMPGOOEFK* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NCDMPGOOEFK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ONFAKMMDMOM_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::NCDMPGOOEFK*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::NCDMPGOOEFK*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONFAKMMDMOM_HEOCKCBIPIM_OFFSET))(this);
	}
};
