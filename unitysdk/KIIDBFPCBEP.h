#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BNGMIGLBLNL.h"

class PIEEPFFLPGE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define KIIDBFPCBEP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16C53780)
#define KIIDBFPCBEP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16C53A10)
#define KIIDBFPCBEP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16C53990)
#define KIIDBFPCBEP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16C53AB0)
#define KIIDBFPCBEP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16C53740)
#define KIIDBFPCBEP__CTOR_OFFSET UNITYSDK_OFFSET(0x16C53A60)

inline static constexpr unsigned int KIIDBFPCBEP_TypeDefinitionIndex = 17783;

class KIIDBFPCBEP
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::PIEEPFFLPGE*>* LHGKCHCNPEH; // 0x28
	::BNGMIGLBLNL KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIIDBFPCBEP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KIIDBFPCBEP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KIIDBFPCBEP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIIDBFPCBEP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIIDBFPCBEP_HLAKNAIHFME_OFFSET))(this);
	}

	::PIEEPFFLPGE* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::PIEEPFFLPGE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KIIDBFPCBEP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
