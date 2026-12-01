#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IEOPANPFAOJ.h"

class CFMKOBIEJFA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DBEEOGJGHMA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17F8A700)
#define DBEEOGJGHMA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17F8A8C0)
#define DBEEOGJGHMA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17F8A8B0)
#define DBEEOGJGHMA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17F8A930)
#define DBEEOGJGHMA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17F8A6C0)
#define DBEEOGJGHMA__CTOR_OFFSET UNITYSDK_OFFSET(0x17F8A910)

inline static constexpr unsigned int DBEEOGJGHMA_TypeDefinitionIndex = 9198;

class DBEEOGJGHMA
{
public:
	::Il2CppArray<::CFMKOBIEJFA*>* LHGKCHCNPEH; // 0x20
	::IEOPANPFAOJ KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBEEOGJGHMA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBEEOGJGHMA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DBEEOGJGHMA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBEEOGJGHMA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBEEOGJGHMA_HLAKNAIHFME_OFFSET))(this);
	}

	::CFMKOBIEJFA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CFMKOBIEJFA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DBEEOGJGHMA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
