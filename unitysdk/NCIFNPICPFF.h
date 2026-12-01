#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ICBFGHBABMG.h"

class HDIOHNJBBBN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define NCIFNPICPFF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1AB77BF0)
#define NCIFNPICPFF_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1AB77F20)
#define NCIFNPICPFF_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1AB78300)
#define NCIFNPICPFF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1AB77E80)
#define NCIFNPICPFF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1AB77E00)
#define NCIFNPICPFF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1AB780E0)
#define NCIFNPICPFF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1AB77BB0)
#define NCIFNPICPFF__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB77ED0)

inline static constexpr unsigned int NCIFNPICPFF_TypeDefinitionIndex = 11587;

class NCIFNPICPFF
{
public:
	::Il2CppArray<::HDIOHNJBBBN*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::ICBFGHBABMG KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCIFNPICPFF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCIFNPICPFF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NCIFNPICPFF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCIFNPICPFF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCIFNPICPFF_HLAKNAIHFME_OFFSET))(this);
	}

	::HDIOHNJBBBN* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::HDIOHNJBBBN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NCIFNPICPFF_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::HDIOHNJBBBN* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HDIOHNJBBBN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NCIFNPICPFF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::HDIOHNJBBBN*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::HDIOHNJBBBN*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCIFNPICPFF_HEOCKCBIPIM_OFFSET))(this);
	}
};
