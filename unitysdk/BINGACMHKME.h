#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DFOHMCPOGMM.h"

class EPCHJJJJAPC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BINGACMHKME_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x149D0C30)
#define BINGACMHKME_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x149D0DF0)
#define BINGACMHKME_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x149D0DE0)
#define BINGACMHKME_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x149D0E60)
#define BINGACMHKME_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x149D0BF0)
#define BINGACMHKME__CTOR_OFFSET UNITYSDK_OFFSET(0x149D0E40)

inline static constexpr unsigned int BINGACMHKME_TypeDefinitionIndex = 12047;

class BINGACMHKME
{
public:
	::DFOHMCPOGMM KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::EPCHJJJJAPC*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BINGACMHKME__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BINGACMHKME_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BINGACMHKME_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BINGACMHKME_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BINGACMHKME_HLAKNAIHFME_OFFSET))(this);
	}

	::EPCHJJJJAPC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::EPCHJJJJAPC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BINGACMHKME_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
