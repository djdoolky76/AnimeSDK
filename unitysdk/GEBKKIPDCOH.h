#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FFOPEBNPCIF.h"

class NENLBOPIGKM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define GEBKKIPDCOH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x145C4D00)
#define GEBKKIPDCOH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x145C4F90)
#define GEBKKIPDCOH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x145C4F10)
#define GEBKKIPDCOH_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x145C5030)
#define GEBKKIPDCOH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x145C4CC0)
#define GEBKKIPDCOH__CTOR_OFFSET UNITYSDK_OFFSET(0x145C4FE0)

inline static constexpr unsigned int GEBKKIPDCOH_TypeDefinitionIndex = 17606;

class GEBKKIPDCOH
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::NENLBOPIGKM*>* LHGKCHCNPEH; // 0x28
	::FFOPEBNPCIF KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEBKKIPDCOH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEBKKIPDCOH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GEBKKIPDCOH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEBKKIPDCOH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEBKKIPDCOH_HLAKNAIHFME_OFFSET))(this);
	}

	::NENLBOPIGKM* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NENLBOPIGKM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GEBKKIPDCOH_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
