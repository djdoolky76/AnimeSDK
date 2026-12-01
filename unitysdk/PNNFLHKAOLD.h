#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DMPIAIJCNLM.h"

class GHFDLDAIEGB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define PNNFLHKAOLD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1DA3A870)
#define PNNFLHKAOLD_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1DA3AE60)
#define PNNFLHKAOLD_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1DA3ADC0)
#define PNNFLHKAOLD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1DA3AB00)
#define PNNFLHKAOLD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1DA3AA80)
#define PNNFLHKAOLD_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1DA3ABA0)
#define PNNFLHKAOLD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1DA3A830)
#define PNNFLHKAOLD__CTOR_OFFSET UNITYSDK_OFFSET(0x1DA3AB50)

inline static constexpr unsigned int PNNFLHKAOLD_TypeDefinitionIndex = 16393;

class PNNFLHKAOLD
{
public:
	::DMPIAIJCNLM KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::GHFDLDAIEGB*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNNFLHKAOLD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNNFLHKAOLD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PNNFLHKAOLD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNNFLHKAOLD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNNFLHKAOLD_HLAKNAIHFME_OFFSET))(this);
	}

	::GHFDLDAIEGB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GHFDLDAIEGB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PNNFLHKAOLD_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::GHFDLDAIEGB*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::GHFDLDAIEGB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNNFLHKAOLD_HEOCKCBIPIM_OFFSET))(this);
	}

	::GHFDLDAIEGB* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::GHFDLDAIEGB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PNNFLHKAOLD_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
