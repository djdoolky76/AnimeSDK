#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MKDEPNKFCDO.h"

class DIJOAAHDHLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define FAFEODJHMDL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x190CF790)
#define FAFEODJHMDL_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x190CFA70)
#define FAFEODJHMDL_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x190CFE50)
#define FAFEODJHMDL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x190CFA20)
#define FAFEODJHMDL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x190CF9A0)
#define FAFEODJHMDL_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x190CFC30)
#define FAFEODJHMDL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x190CF750)
#define FAFEODJHMDL__CTOR_OFFSET UNITYSDK_OFFSET(0x190CF700)

inline static constexpr unsigned int FAFEODJHMDL_TypeDefinitionIndex = 10138;

class FAFEODJHMDL
{
public:
	::Il2CppArray<::DIJOAAHDHLI*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::MKDEPNKFCDO KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFEODJHMDL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFEODJHMDL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FAFEODJHMDL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFEODJHMDL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFEODJHMDL_HLAKNAIHFME_OFFSET))(this);
	}

	::DIJOAAHDHLI* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::DIJOAAHDHLI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FAFEODJHMDL_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::DIJOAAHDHLI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::DIJOAAHDHLI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FAFEODJHMDL_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::DIJOAAHDHLI*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::DIJOAAHDHLI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFEODJHMDL_HEOCKCBIPIM_OFFSET))(this);
	}
};
