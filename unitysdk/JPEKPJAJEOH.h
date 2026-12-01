#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AEDCECIILLJ.h"

class KGFMAKBGPKN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define JPEKPJAJEOH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18D558B0)
#define JPEKPJAJEOH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18D55B40)
#define JPEKPJAJEOH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18D55AC0)
#define JPEKPJAJEOH_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18D55BE0)
#define JPEKPJAJEOH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18D55870)
#define JPEKPJAJEOH__CTOR_OFFSET UNITYSDK_OFFSET(0x18D55B90)

inline static constexpr unsigned int JPEKPJAJEOH_TypeDefinitionIndex = 10461;

class JPEKPJAJEOH
{
public:
	::Il2CppArray<::KGFMAKBGPKN*>* LHGKCHCNPEH; // 0x20
	::AEDCECIILLJ KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPEKPJAJEOH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JPEKPJAJEOH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JPEKPJAJEOH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPEKPJAJEOH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPEKPJAJEOH_HLAKNAIHFME_OFFSET))(this);
	}

	::KGFMAKBGPKN* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::KGFMAKBGPKN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JPEKPJAJEOH_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
