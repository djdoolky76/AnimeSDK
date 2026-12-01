#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JHDMAMKECBN.h"

class EMOPMMOFGBO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define BHLGLBMNEAI_GDLGHLNFEIB_OFFSET UNITYSDK_OFFSET(0x15341510)
#define BHLGLBMNEAI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x15341740)
#define BHLGLBMNEAI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x153416C0)
#define BHLGLBMNEAI_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x15341830)
#define BHLGLBMNEAI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x153414D0)
#define BHLGLBMNEAI__CTOR_OFFSET UNITYSDK_OFFSET(0x15341790)

inline static constexpr unsigned int BHLGLBMNEAI_TypeDefinitionIndex = 13239;

class BHLGLBMNEAI
{
public:
	::Il2CppArray<::EMOPMMOFGBO*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::JHDMAMKECBN KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHLGLBMNEAI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BHLGLBMNEAI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void GDLGHLNFEIB(::JHDMAMKECBN FGLPMHIMGAE)
	{
		return ((::System::Void(*)(::PVOID, ::JHDMAMKECBN))((::PBYTE)hIl2Cpp + BHLGLBMNEAI_GDLGHLNFEIB_OFFSET))(this, FGLPMHIMGAE);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHLGLBMNEAI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHLGLBMNEAI_HLAKNAIHFME_OFFSET))(this);
	}

	::EMOPMMOFGBO* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::EMOPMMOFGBO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BHLGLBMNEAI_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
