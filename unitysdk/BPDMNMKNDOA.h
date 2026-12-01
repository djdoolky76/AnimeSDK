#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CMBMDAEKJEN.h"

class GBNOJOPBHMA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BPDMNMKNDOA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x149D4C70)
#define BPDMNMKNDOA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x149D4E30)
#define BPDMNMKNDOA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x149D4E20)
#define BPDMNMKNDOA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x149D4E80)
#define BPDMNMKNDOA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x149D4C30)
#define BPDMNMKNDOA__CTOR_OFFSET UNITYSDK_OFFSET(0x149D4C10)

inline static constexpr unsigned int BPDMNMKNDOA_TypeDefinitionIndex = 10013;

class BPDMNMKNDOA
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::GBNOJOPBHMA*>* LHGKCHCNPEH; // 0x28
	::CMBMDAEKJEN KCEHKENCMFF; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPDMNMKNDOA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPDMNMKNDOA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BPDMNMKNDOA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPDMNMKNDOA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPDMNMKNDOA_HLAKNAIHFME_OFFSET))(this);
	}

	::GBNOJOPBHMA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GBNOJOPBHMA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BPDMNMKNDOA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
