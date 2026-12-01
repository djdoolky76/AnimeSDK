#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IPDEPBEGKJI.h"

class KBFBENJEBHE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EEDMKOKOBAO_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x190C6AF0)
#define EEDMKOKOBAO_GDLGHLNFEIB_OFFSET UNITYSDK_OFFSET(0x190C6500)
#define EEDMKOKOBAO_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x190C6A50)
#define EEDMKOKOBAO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x190C6730)
#define EEDMKOKOBAO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x190C66B0)
#define EEDMKOKOBAO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x190C6820)
#define EEDMKOKOBAO_MFCEOJMPPKL_OFFSET UNITYSDK_OFFSET(0x190C6CE0)
#define EEDMKOKOBAO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x190C64C0)
#define EEDMKOKOBAO__CTOR_OFFSET UNITYSDK_OFFSET(0x190C6780)

inline static constexpr unsigned int EEDMKOKOBAO_TypeDefinitionIndex = 13143;

class EEDMKOKOBAO
{
public:
	::IPDEPBEGKJI KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::List_1<::KBFBENJEBHE*>* BNEAPFFDLHP; // 0x48
	::Il2CppArray<::KBFBENJEBHE*>* LHGKCHCNPEH; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEDMKOKOBAO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EEDMKOKOBAO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void GDLGHLNFEIB(::IPDEPBEGKJI FGLPMHIMGAE)
	{
		return ((::System::Void(*)(::PVOID, ::IPDEPBEGKJI))((::PBYTE)hIl2Cpp + EEDMKOKOBAO_GDLGHLNFEIB_OFFSET))(this, FGLPMHIMGAE);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEDMKOKOBAO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEDMKOKOBAO_HLAKNAIHFME_OFFSET))(this);
	}

	::KBFBENJEBHE* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::KBFBENJEBHE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EEDMKOKOBAO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::KBFBENJEBHE*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::KBFBENJEBHE*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EEDMKOKOBAO_HEOCKCBIPIM_OFFSET))(this);
	}

	::KBFBENJEBHE* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::KBFBENJEBHE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EEDMKOKOBAO_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::List_1<::KBFBENJEBHE*>* MFCEOJMPPKL()
	{
		return ((::System::Collections::Generic::List_1<::KBFBENJEBHE*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EEDMKOKOBAO_MFCEOJMPPKL_OFFSET))(this);
	}
};
