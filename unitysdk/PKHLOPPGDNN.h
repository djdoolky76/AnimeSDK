#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LKOFPCFKMOJ.h"

class BJJPHGICJOP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define PKHLOPPGDNN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D91EC40)
#define PKHLOPPGDNN_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1D91EF20)
#define PKHLOPPGDNN_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1D91F300)
#define PKHLOPPGDNN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D91EED0)
#define PKHLOPPGDNN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D91EE50)
#define PKHLOPPGDNN_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D91F0E0)
#define PKHLOPPGDNN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D91EC00)
#define PKHLOPPGDNN__CTOR_OFFSET UNITYSDK_OFFSET(0x1D91EBB0)

inline static constexpr unsigned int PKHLOPPGDNN_TypeDefinitionIndex = 11934;

class PKHLOPPGDNN
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::BJJPHGICJOP*>* LHGKCHCNPEH; // 0x28
	::LKOFPCFKMOJ KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKHLOPPGDNN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKHLOPPGDNN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PKHLOPPGDNN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKHLOPPGDNN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKHLOPPGDNN_HLAKNAIHFME_OFFSET))(this);
	}

	::BJJPHGICJOP* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::BJJPHGICJOP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PKHLOPPGDNN_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::BJJPHGICJOP* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::BJJPHGICJOP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PKHLOPPGDNN_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::BJJPHGICJOP*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::BJJPHGICJOP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKHLOPPGDNN_HEOCKCBIPIM_OFFSET))(this);
	}
};
