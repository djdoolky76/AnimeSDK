#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AKJDCMAGJMO.h"

class FNMBHJGLEEN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define OCBKBPPNDOC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1AB878D0)
#define OCBKBPPNDOC_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1AB87CA0)
#define OCBKBPPNDOC_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1AB87C00)
#define OCBKBPPNDOC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1AB87B60)
#define OCBKBPPNDOC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1AB87AE0)
#define OCBKBPPNDOC_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1AB87E60)
#define OCBKBPPNDOC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1AB87890)
#define OCBKBPPNDOC__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB87BB0)

inline static constexpr unsigned int OCBKBPPNDOC_TypeDefinitionIndex = 16950;

class OCBKBPPNDOC
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::AKJDCMAGJMO KCEHKENCMFF; // 0x28
	::Il2CppArray<::FNMBHJGLEEN*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCBKBPPNDOC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OCBKBPPNDOC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OCBKBPPNDOC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCBKBPPNDOC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCBKBPPNDOC_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::FNMBHJGLEEN*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::FNMBHJGLEEN*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OCBKBPPNDOC_HEOCKCBIPIM_OFFSET))(this);
	}

	::FNMBHJGLEEN* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::FNMBHJGLEEN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OCBKBPPNDOC_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::FNMBHJGLEEN* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::FNMBHJGLEEN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OCBKBPPNDOC_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
