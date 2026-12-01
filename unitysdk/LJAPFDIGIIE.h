#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JGIBKJMNINM.h"

class CHJCHBHKMBB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LJAPFDIGIIE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x189285E0)
#define LJAPFDIGIIE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x189287A0)
#define LJAPFDIGIIE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18928790)
#define LJAPFDIGIIE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18928810)
#define LJAPFDIGIIE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x189285A0)
#define LJAPFDIGIIE__CTOR_OFFSET UNITYSDK_OFFSET(0x189287F0)

inline static constexpr unsigned int LJAPFDIGIIE_TypeDefinitionIndex = 10541;

class LJAPFDIGIIE
{
public:
	::JGIBKJMNINM KCEHKENCMFF; // 0x20
	::Il2CppArray<::CHJCHBHKMBB*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJAPFDIGIIE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJAPFDIGIIE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LJAPFDIGIIE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJAPFDIGIIE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJAPFDIGIIE_HLAKNAIHFME_OFFSET))(this);
	}

	::CHJCHBHKMBB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CHJCHBHKMBB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LJAPFDIGIIE_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
