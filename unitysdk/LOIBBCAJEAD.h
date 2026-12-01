#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HIKIJNHNLAJ.h"

class IDAFOLMDCDG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LOIBBCAJEAD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x158D77B0)
#define LOIBBCAJEAD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x158D7970)
#define LOIBBCAJEAD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x158D7960)
#define LOIBBCAJEAD_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x158D79E0)
#define LOIBBCAJEAD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x158D7770)
#define LOIBBCAJEAD__CTOR_OFFSET UNITYSDK_OFFSET(0x158D79C0)

inline static constexpr unsigned int LOIBBCAJEAD_TypeDefinitionIndex = 9616;

class LOIBBCAJEAD
{
public:
	::Il2CppArray<::IDAFOLMDCDG*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::HIKIJNHNLAJ KCEHKENCMFF; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOIBBCAJEAD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOIBBCAJEAD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LOIBBCAJEAD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOIBBCAJEAD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOIBBCAJEAD_HLAKNAIHFME_OFFSET))(this);
	}

	::IDAFOLMDCDG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::IDAFOLMDCDG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LOIBBCAJEAD_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
