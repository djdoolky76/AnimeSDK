#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BEBKGMGIAOG.h"

class EPEGNECIPBL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define JNIMPGJOMJB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x14966AC0)
#define JNIMPGJOMJB_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x14967570)
#define JNIMPGJOMJB_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x149672E0)
#define JNIMPGJOMJB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x14966C90)
#define JNIMPGJOMJB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x14966C70)
#define JNIMPGJOMJB_JGMMFDLACAI_OFFSET UNITYSDK_OFFSET(0x14966D70)
#define JNIMPGJOMJB_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x14967380)
#define JNIMPGJOMJB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x14966A80)
#define JNIMPGJOMJB__CTOR_OFFSET UNITYSDK_OFFSET(0x14966CE0)

inline static constexpr unsigned int JNIMPGJOMJB_TypeDefinitionIndex = 17974;

class JNIMPGJOMJB
{
public:
	::BEBKGMGIAOG KCEHKENCMFF; // 0x20
	::Il2CppArray<::EPEGNECIPBL*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>* FJGCAIJIIEP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNIMPGJOMJB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNIMPGJOMJB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JNIMPGJOMJB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNIMPGJOMJB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNIMPGJOMJB_HLAKNAIHFME_OFFSET))(this);
	}

	::EPEGNECIPBL* JGMMFDLACAI(::System::Int32 IBEOEPOEPDH, ::System::Int32 IAJFPEKEBGC)
	{
		return ((::EPEGNECIPBL*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + JNIMPGJOMJB_JGMMFDLACAI_OFFSET))(this, IBEOEPOEPDH, IAJFPEKEBGC);
	}

	::EPEGNECIPBL* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::EPEGNECIPBL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JNIMPGJOMJB_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::EPEGNECIPBL* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::EPEGNECIPBL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JNIMPGJOMJB_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::EPEGNECIPBL*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::EPEGNECIPBL*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNIMPGJOMJB_HEOCKCBIPIM_OFFSET))(this);
	}
};
