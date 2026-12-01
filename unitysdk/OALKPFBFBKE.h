#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ADKACGLMONP.h"

class DJCAGOJEODP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OALKPFBFBKE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1F727780)
#define OALKPFBFBKE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F727940)
#define OALKPFBFBKE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1F727930)
#define OALKPFBFBKE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1F7279B0)
#define OALKPFBFBKE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1F727740)
#define OALKPFBFBKE__CTOR_OFFSET UNITYSDK_OFFSET(0x1F727990)

inline static constexpr unsigned int OALKPFBFBKE_TypeDefinitionIndex = 17072;

class OALKPFBFBKE
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::ADKACGLMONP KCEHKENCMFF; // 0x28
	::Il2CppArray<::DJCAGOJEODP*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OALKPFBFBKE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OALKPFBFBKE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OALKPFBFBKE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OALKPFBFBKE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OALKPFBFBKE_HLAKNAIHFME_OFFSET))(this);
	}

	::DJCAGOJEODP* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::DJCAGOJEODP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OALKPFBFBKE_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
