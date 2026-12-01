#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKMDOMHHKON.h"

class CDLCCLBLGNI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define CFNDGOKJHIP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x14595870)
#define CFNDGOKJHIP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x14595B00)
#define CFNDGOKJHIP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x14595A80)
#define CFNDGOKJHIP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x14595BA0)
#define CFNDGOKJHIP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x14595830)
#define CFNDGOKJHIP__CTOR_OFFSET UNITYSDK_OFFSET(0x14595B50)

inline static constexpr unsigned int CFNDGOKJHIP_TypeDefinitionIndex = 14336;

class CFNDGOKJHIP
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::IKMDOMHHKON KCEHKENCMFF; // 0x30
	::Il2CppArray<::CDLCCLBLGNI*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFNDGOKJHIP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFNDGOKJHIP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CFNDGOKJHIP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFNDGOKJHIP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFNDGOKJHIP_HLAKNAIHFME_OFFSET))(this);
	}

	::CDLCCLBLGNI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CDLCCLBLGNI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CFNDGOKJHIP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
