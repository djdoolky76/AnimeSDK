#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OCOOAGODBOB.h"

class PLNHDILGNIG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define INEJIMIBCFF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1455C0D0)
#define INEJIMIBCFF_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1455C3A0)
#define INEJIMIBCFF_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1455C300)
#define INEJIMIBCFF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1455C290)
#define INEJIMIBCFF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1455C280)
#define INEJIMIBCFF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1455C090)
#define INEJIMIBCFF__CTOR_OFFSET UNITYSDK_OFFSET(0x1455C2E0)

inline static constexpr unsigned int INEJIMIBCFF_TypeDefinitionIndex = 13369;

class INEJIMIBCFF
{
public:
	::Il2CppArray<::PLNHDILGNIG*>* LHGKCHCNPEH; // 0x20
	::OCOOAGODBOB KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INEJIMIBCFF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + INEJIMIBCFF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + INEJIMIBCFF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INEJIMIBCFF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INEJIMIBCFF_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::PLNHDILGNIG*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::PLNHDILGNIG*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + INEJIMIBCFF_HEOCKCBIPIM_OFFSET))(this);
	}

	::PLNHDILGNIG* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::PLNHDILGNIG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + INEJIMIBCFF_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
