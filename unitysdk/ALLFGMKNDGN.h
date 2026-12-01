#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGBAGPIMLKG.h"

class GBJDLFECHDH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ALLFGMKNDGN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x19324410)
#define ALLFGMKNDGN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x193245D0)
#define ALLFGMKNDGN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x193245C0)
#define ALLFGMKNDGN_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x19324640)
#define ALLFGMKNDGN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x193243D0)
#define ALLFGMKNDGN__CTOR_OFFSET UNITYSDK_OFFSET(0x19324620)

inline static constexpr unsigned int ALLFGMKNDGN_TypeDefinitionIndex = 10853;

class ALLFGMKNDGN
{
public:
	::Il2CppArray<::GBJDLFECHDH*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::AGBAGPIMLKG KCEHKENCMFF; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALLFGMKNDGN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALLFGMKNDGN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ALLFGMKNDGN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALLFGMKNDGN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALLFGMKNDGN_HLAKNAIHFME_OFFSET))(this);
	}

	::GBJDLFECHDH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GBJDLFECHDH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ALLFGMKNDGN_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
