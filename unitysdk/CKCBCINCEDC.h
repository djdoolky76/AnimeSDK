#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NEMKJIBGHPL.h"

class NFCNABAPCHI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CKCBCINCEDC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17AE3750)
#define CKCBCINCEDC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17AE3910)
#define CKCBCINCEDC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17AE3900)
#define CKCBCINCEDC_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17AE3980)
#define CKCBCINCEDC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17AE3710)
#define CKCBCINCEDC__CTOR_OFFSET UNITYSDK_OFFSET(0x17AE3960)

inline static constexpr unsigned int CKCBCINCEDC_TypeDefinitionIndex = 17543;

class CKCBCINCEDC
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::NFCNABAPCHI*>* LHGKCHCNPEH; // 0x28
	::NEMKJIBGHPL KCEHKENCMFF; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKCBCINCEDC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CKCBCINCEDC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CKCBCINCEDC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKCBCINCEDC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKCBCINCEDC_HLAKNAIHFME_OFFSET))(this);
	}

	::NFCNABAPCHI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NFCNABAPCHI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CKCBCINCEDC_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
