#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ADOPKNFMABI.h"

class OAGHADMGMDN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ODHJOFFMCLH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1EDB1830)
#define ODHJOFFMCLH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1EDB19F0)
#define ODHJOFFMCLH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1EDB19E0)
#define ODHJOFFMCLH_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1EDB1A60)
#define ODHJOFFMCLH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1EDB17F0)
#define ODHJOFFMCLH__CTOR_OFFSET UNITYSDK_OFFSET(0x1EDB1A40)

inline static constexpr unsigned int ODHJOFFMCLH_TypeDefinitionIndex = 16825;

class ODHJOFFMCLH
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::OAGHADMGMDN*>* LHGKCHCNPEH; // 0x28
	::ADOPKNFMABI KCEHKENCMFF; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODHJOFFMCLH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODHJOFFMCLH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ODHJOFFMCLH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODHJOFFMCLH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODHJOFFMCLH_HLAKNAIHFME_OFFSET))(this);
	}

	::OAGHADMGMDN* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::OAGHADMGMDN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ODHJOFFMCLH_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
