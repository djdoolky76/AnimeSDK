#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOPJLPKPAJB.h"

class KPMBCPCKDLM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MDIBAHGDPAN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E0BCED0)
#define MDIBAHGDPAN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E0BD090)
#define MDIBAHGDPAN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E0BD080)
#define MDIBAHGDPAN_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1E0BD100)
#define MDIBAHGDPAN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E0BCE90)
#define MDIBAHGDPAN__CTOR_OFFSET UNITYSDK_OFFSET(0x1E0BD0E0)

inline static constexpr unsigned int MDIBAHGDPAN_TypeDefinitionIndex = 16843;

class MDIBAHGDPAN
{
public:
	::Il2CppArray<::KPMBCPCKDLM*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::HOPJLPKPAJB KCEHKENCMFF; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDIBAHGDPAN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDIBAHGDPAN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MDIBAHGDPAN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDIBAHGDPAN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDIBAHGDPAN_HLAKNAIHFME_OFFSET))(this);
	}

	::KPMBCPCKDLM* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::KPMBCPCKDLM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MDIBAHGDPAN_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
