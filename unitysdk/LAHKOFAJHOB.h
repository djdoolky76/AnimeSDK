#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABEHLMJJIAM.h"

class CNEEONDJFDF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define LAHKOFAJHOB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18C32880)
#define LAHKOFAJHOB_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x18C32B50)
#define LAHKOFAJHOB_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x18C32AB0)
#define LAHKOFAJHOB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18C32A40)
#define LAHKOFAJHOB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18C32A30)
#define LAHKOFAJHOB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18C32840)
#define LAHKOFAJHOB__CTOR_OFFSET UNITYSDK_OFFSET(0x18C32A90)

inline static constexpr unsigned int LAHKOFAJHOB_TypeDefinitionIndex = 10787;

class LAHKOFAJHOB
{
public:
	::ABEHLMJJIAM KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::CNEEONDJFDF*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAHKOFAJHOB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LAHKOFAJHOB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LAHKOFAJHOB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAHKOFAJHOB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAHKOFAJHOB_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::CNEEONDJFDF*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::CNEEONDJFDF*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LAHKOFAJHOB_HEOCKCBIPIM_OFFSET))(this);
	}

	::CNEEONDJFDF* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::CNEEONDJFDF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LAHKOFAJHOB_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
