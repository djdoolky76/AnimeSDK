#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FLNBPMLGCKH.h"

class EKHLANIPHOF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PFOHPDMGGPE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1AB967B0)
#define PFOHPDMGGPE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1AB96970)
#define PFOHPDMGGPE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1AB96960)
#define PFOHPDMGGPE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1AB969E0)
#define PFOHPDMGGPE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1AB96770)
#define PFOHPDMGGPE__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB969C0)

inline static constexpr unsigned int PFOHPDMGGPE_TypeDefinitionIndex = 10395;

class PFOHPDMGGPE
{
public:
	::FLNBPMLGCKH KCEHKENCMFF; // 0x20
	::Il2CppArray<::EKHLANIPHOF*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFOHPDMGGPE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFOHPDMGGPE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PFOHPDMGGPE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFOHPDMGGPE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFOHPDMGGPE_HLAKNAIHFME_OFFSET))(this);
	}

	::EKHLANIPHOF* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::EKHLANIPHOF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PFOHPDMGGPE_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
