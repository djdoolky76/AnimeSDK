#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PGOGICIGALF.h"

class IEJOFGELJCA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define BFONDNAJKLG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x185F1030)
#define BFONDNAJKLG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x185F12C0)
#define BFONDNAJKLG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x185F1240)
#define BFONDNAJKLG_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x185F1360)
#define BFONDNAJKLG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x185F0FF0)
#define BFONDNAJKLG__CTOR_OFFSET UNITYSDK_OFFSET(0x185F1310)

inline static constexpr unsigned int BFONDNAJKLG_TypeDefinitionIndex = 10859;

class BFONDNAJKLG
{
public:
	::Il2CppArray<::IEJOFGELJCA*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::PGOGICIGALF KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFONDNAJKLG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFONDNAJKLG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BFONDNAJKLG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFONDNAJKLG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFONDNAJKLG_HLAKNAIHFME_OFFSET))(this);
	}

	::IEJOFGELJCA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::IEJOFGELJCA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BFONDNAJKLG_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
