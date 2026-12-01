#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DDBICIBLFPP.h"

class LLBFHJKJFBA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OPGHCBBMKKF_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x18C61890)
#define OPGHCBBMKKF_GDLGHLNFEIB_OFFSET UNITYSDK_OFFSET(0x18C614D0)
#define OPGHCBBMKKF_GLANEJAGIJG_OFFSET UNITYSDK_OFFSET(0x18C61A50)
#define OPGHCBBMKKF_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x18C617F0)
#define OPGHCBBMKKF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18C61700)
#define OPGHCBBMKKF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18C61680)
#define OPGHCBBMKKF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18C61DA0)
#define OPGHCBBMKKF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18C61490)
#define OPGHCBBMKKF__CTOR_OFFSET UNITYSDK_OFFSET(0x18C61750)

inline static constexpr unsigned int OPGHCBBMKKF_TypeDefinitionIndex = 17409;

class OPGHCBBMKKF
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::DDBICIBLFPP KCEHKENCMFF; // 0x28
	::Il2CppArray<::LLBFHJKJFBA*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPGHCBBMKKF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPGHCBBMKKF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void GDLGHLNFEIB(::DDBICIBLFPP FGLPMHIMGAE)
	{
		return ((::System::Void(*)(::PVOID, ::DDBICIBLFPP))((::PBYTE)hIl2Cpp + OPGHCBBMKKF_GDLGHLNFEIB_OFFSET))(this, FGLPMHIMGAE);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPGHCBBMKKF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPGHCBBMKKF_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::LLBFHJKJFBA*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::LLBFHJKJFBA*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPGHCBBMKKF_HEOCKCBIPIM_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::LLBFHJKJFBA*>* GLANEJAGIJG(::System::Int32 PLGALFFLPHN, ::System::Collections::Generic::List_1<::LLBFHJKJFBA*>* FEJGHKDKIIL)
	{
		return ((::System::Collections::Generic::List_1<::LLBFHJKJFBA*>*(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::List_1<::LLBFHJKJFBA*>*))((::PBYTE)hIl2Cpp + OPGHCBBMKKF_GLANEJAGIJG_OFFSET))(this, PLGALFFLPHN, FEJGHKDKIIL);
	}

	::LLBFHJKJFBA* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::LLBFHJKJFBA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OPGHCBBMKKF_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::LLBFHJKJFBA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::LLBFHJKJFBA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OPGHCBBMKKF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
