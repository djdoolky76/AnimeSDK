#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJOAAPOMDJI.h"
#include "unitysdk/NFGKKPDJMBA.h"

class PIEDNDEKOLL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define KGFMPPEKGCF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x14576560)
#define KGFMPPEKGCF_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x14576CA0)
#define KGFMPPEKGCF_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x145767F0)
#define KGFMPPEKGCF_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x14576B60)
#define KGFMPPEKGCF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x14576C00)
#define KGFMPPEKGCF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x14576770)
#define KGFMPPEKGCF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x14576E60)
#define KGFMPPEKGCF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x14576520)
#define KGFMPPEKGCF__CTOR_OFFSET UNITYSDK_OFFSET(0x14576C50)

inline static constexpr unsigned int KGFMPPEKGCF_TypeDefinitionIndex = 14834;

class KGFMPPEKGCF
{
public:
	::HJOAAPOMDJI KCEHKENCMFF; // 0x20
	::Il2CppArray<::PIEDNDEKOLL*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGFMPPEKGCF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KGFMPPEKGCF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KGFMPPEKGCF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGFMPPEKGCF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + KGFMPPEKGCF_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGFMPPEKGCF_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::PIEDNDEKOLL*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::PIEDNDEKOLL*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KGFMPPEKGCF_HEOCKCBIPIM_OFFSET))(this);
	}

	::PIEDNDEKOLL* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::PIEDNDEKOLL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KGFMPPEKGCF_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::PIEDNDEKOLL* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::PIEDNDEKOLL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KGFMPPEKGCF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
