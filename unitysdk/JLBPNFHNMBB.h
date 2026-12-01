#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PCNBEMGJOCB.h"

class ONAAKDIDBDB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JLBPNFHNMBB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x14566200)
#define JLBPNFHNMBB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x145663C0)
#define JLBPNFHNMBB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x145663B0)
#define JLBPNFHNMBB_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x14566430)
#define JLBPNFHNMBB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x145661C0)
#define JLBPNFHNMBB__CTOR_OFFSET UNITYSDK_OFFSET(0x14566410)

inline static constexpr unsigned int JLBPNFHNMBB_TypeDefinitionIndex = 9319;

class JLBPNFHNMBB
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::ONAAKDIDBDB*>* LHGKCHCNPEH; // 0x28
	::PCNBEMGJOCB KCEHKENCMFF; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLBPNFHNMBB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLBPNFHNMBB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JLBPNFHNMBB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLBPNFHNMBB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLBPNFHNMBB_HLAKNAIHFME_OFFSET))(this);
	}

	::ONAAKDIDBDB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::ONAAKDIDBDB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JLBPNFHNMBB_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
