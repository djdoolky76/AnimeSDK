#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DFHHOOELKHO.h"

class BKABLFOJAFB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define NBMGFDPHMDJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1DA0A870)
#define NBMGFDPHMDJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1DA0AB00)
#define NBMGFDPHMDJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1DA0AA80)
#define NBMGFDPHMDJ_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1DA0ABA0)
#define NBMGFDPHMDJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1DA0A830)
#define NBMGFDPHMDJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1DA0AB50)

inline static constexpr unsigned int NBMGFDPHMDJ_TypeDefinitionIndex = 12265;

class NBMGFDPHMDJ
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::BKABLFOJAFB*>* LHGKCHCNPEH; // 0x28
	::DFHHOOELKHO KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBMGFDPHMDJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBMGFDPHMDJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NBMGFDPHMDJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBMGFDPHMDJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBMGFDPHMDJ_HLAKNAIHFME_OFFSET))(this);
	}

	::BKABLFOJAFB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::BKABLFOJAFB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NBMGFDPHMDJ_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
