#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AHLCKFEKMNH.h"

class GGBDHKBBMME;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define JKFBJNBBNPJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16C46EF0)
#define JKFBJNBBNPJ_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16C472B0)
#define JKFBJNBBNPJ_GBCKOPIOCFE_OFFSET UNITYSDK_OFFSET(0x16C47690)
#define JKFBJNBBNPJ_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16C47A70)
#define JKFBJNBBNPJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16C47180)
#define JKFBJNBBNPJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16C47100)
#define JKFBJNBBNPJ_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16C47470)
#define JKFBJNBBNPJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16C46EB0)
#define JKFBJNBBNPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x16C471D0)

inline static constexpr unsigned int JKFBJNBBNPJ_TypeDefinitionIndex = 14662;

class JKFBJNBBNPJ
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::GGBDHKBBMME*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* DEDKLMPKJPC; // 0x38
	::AHLCKFEKMNH KCEHKENCMFF; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKFBJNBBNPJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKFBJNBBNPJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JKFBJNBBNPJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKFBJNBBNPJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKFBJNBBNPJ_HLAKNAIHFME_OFFSET))(this);
	}

	::GGBDHKBBMME* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::GGBDHKBBMME*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JKFBJNBBNPJ_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::GGBDHKBBMME* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GGBDHKBBMME*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JKFBJNBBNPJ_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Boolean GBCKOPIOCFE(::System::Int32 NHPEHCFCKIK, ::System::Int32& LODGKPNOLLI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + JKFBJNBBNPJ_GBCKOPIOCFE_OFFSET))(this, NHPEHCFCKIK, LODGKPNOLLI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::GGBDHKBBMME*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::GGBDHKBBMME*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKFBJNBBNPJ_HEOCKCBIPIM_OFFSET))(this);
	}
};
