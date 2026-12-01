#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DMDDEBCGBOA.h"

class IMIBMEFHCAI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define PFFLLIHLCGK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E0D8EC0)
#define PFFLLIHLCGK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E0D9150)
#define PFFLLIHLCGK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E0D90D0)
#define PFFLLIHLCGK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1E0D91A0)
#define PFFLLIHLCGK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E0D8E80)
#define PFFLLIHLCGK__CTOR_OFFSET UNITYSDK_OFFSET(0x1E0D8E30)

inline static constexpr unsigned int PFFLLIHLCGK_TypeDefinitionIndex = 9339;

class PFFLLIHLCGK
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::DMDDEBCGBOA KCEHKENCMFF; // 0x30
	::Il2CppArray<::IMIBMEFHCAI*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFFLLIHLCGK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFFLLIHLCGK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PFFLLIHLCGK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFFLLIHLCGK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFFLLIHLCGK_HLAKNAIHFME_OFFSET))(this);
	}

	::IMIBMEFHCAI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::IMIBMEFHCAI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PFFLLIHLCGK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
