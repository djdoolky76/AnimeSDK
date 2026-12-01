#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DOFINCLFNEO.h"

class AIDNCEIFCEL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FNPOCMOMJPD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16DEC660)
#define FNPOCMOMJPD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16DEC820)
#define FNPOCMOMJPD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16DEC810)
#define FNPOCMOMJPD_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16DEC890)
#define FNPOCMOMJPD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16DEC620)
#define FNPOCMOMJPD__CTOR_OFFSET UNITYSDK_OFFSET(0x16DEC870)

inline static constexpr unsigned int FNPOCMOMJPD_TypeDefinitionIndex = 12131;

class FNPOCMOMJPD
{
public:
	::DOFINCLFNEO KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::AIDNCEIFCEL*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNPOCMOMJPD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNPOCMOMJPD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FNPOCMOMJPD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNPOCMOMJPD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNPOCMOMJPD_HLAKNAIHFME_OFFSET))(this);
	}

	::AIDNCEIFCEL* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::AIDNCEIFCEL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FNPOCMOMJPD_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
