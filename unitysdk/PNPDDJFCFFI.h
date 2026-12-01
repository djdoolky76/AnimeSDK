#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DDKLPKIIEEJ.h"

class MLGKFIPBIHO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define PNPDDJFCFFI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1F166720)
#define PNPDDJFCFFI_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1F166950)
#define PNPDDJFCFFI_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1F166B40)
#define PNPDDJFCFFI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F1668E0)
#define PNPDDJFCFFI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1F1668D0)
#define PNPDDJFCFFI_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1F166BE0)
#define PNPDDJFCFFI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1F1666E0)
#define PNPDDJFCFFI__CTOR_OFFSET UNITYSDK_OFFSET(0x1F166930)

inline static constexpr unsigned int PNPDDJFCFFI_TypeDefinitionIndex = 14350;

class PNPDDJFCFFI
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::MLGKFIPBIHO*>* LHGKCHCNPEH; // 0x28
	::DDKLPKIIEEJ KCEHKENCMFF; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNPDDJFCFFI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNPDDJFCFFI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PNPDDJFCFFI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNPDDJFCFFI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNPDDJFCFFI_HLAKNAIHFME_OFFSET))(this);
	}

	::MLGKFIPBIHO* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::MLGKFIPBIHO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PNPDDJFCFFI_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::MLGKFIPBIHO*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::MLGKFIPBIHO*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNPDDJFCFFI_HEOCKCBIPIM_OFFSET))(this);
	}

	::MLGKFIPBIHO* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MLGKFIPBIHO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PNPDDJFCFFI_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
