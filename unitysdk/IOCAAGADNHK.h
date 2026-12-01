#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IDFLIAFCNBL.h"

class HHDOGHBJLPF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define IOCAAGADNHK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x158B93B0)
#define IOCAAGADNHK_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x158B95E0)
#define IOCAAGADNHK_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x158B9980)
#define IOCAAGADNHK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x158B9570)
#define IOCAAGADNHK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x158B9560)
#define IOCAAGADNHK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x158B97A0)
#define IOCAAGADNHK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x158B9370)
#define IOCAAGADNHK__CTOR_OFFSET UNITYSDK_OFFSET(0x158B95C0)

inline static constexpr unsigned int IOCAAGADNHK_TypeDefinitionIndex = 12269;

class IOCAAGADNHK
{
public:
	::Il2CppArray<::HHDOGHBJLPF*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::IDFLIAFCNBL KCEHKENCMFF; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOCAAGADNHK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOCAAGADNHK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IOCAAGADNHK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOCAAGADNHK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOCAAGADNHK_HLAKNAIHFME_OFFSET))(this);
	}

	::HHDOGHBJLPF* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::HHDOGHBJLPF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IOCAAGADNHK_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::HHDOGHBJLPF* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HHDOGHBJLPF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IOCAAGADNHK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::HHDOGHBJLPF*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::HHDOGHBJLPF*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOCAAGADNHK_HEOCKCBIPIM_OFFSET))(this);
	}
};
