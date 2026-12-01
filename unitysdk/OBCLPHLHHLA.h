#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DEIJDOLONDL.h"

class CHNJBNBMNKG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define OBCLPHLHHLA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1808E200)
#define OBCLPHLHHLA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1808E490)
#define OBCLPHLHHLA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1808E410)
#define OBCLPHLHHLA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1808E530)
#define OBCLPHLHHLA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1808E1C0)
#define OBCLPHLHHLA__CTOR_OFFSET UNITYSDK_OFFSET(0x1808E4E0)

inline static constexpr unsigned int OBCLPHLHHLA_TypeDefinitionIndex = 15407;

class OBCLPHLHHLA
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::CHNJBNBMNKG*>* LHGKCHCNPEH; // 0x28
	::DEIJDOLONDL KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBCLPHLHHLA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBCLPHLHHLA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OBCLPHLHHLA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBCLPHLHHLA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBCLPHLHHLA_HLAKNAIHFME_OFFSET))(this);
	}

	::CHNJBNBMNKG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CHNJBNBMNKG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OBCLPHLHHLA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
