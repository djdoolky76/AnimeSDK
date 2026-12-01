#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EGNDACIBGPC.h"

class LEBLANFFGKG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define ACBNPLPKGDJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x14996090)
#define ACBNPLPKGDJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x14996320)
#define ACBNPLPKGDJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x149962A0)
#define ACBNPLPKGDJ_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x149963C0)
#define ACBNPLPKGDJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x14996050)
#define ACBNPLPKGDJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14996370)

inline static constexpr unsigned int ACBNPLPKGDJ_TypeDefinitionIndex = 15551;

class ACBNPLPKGDJ
{
public:
	::Il2CppArray<::LEBLANFFGKG*>* LHGKCHCNPEH; // 0x20
	::EGNDACIBGPC KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACBNPLPKGDJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACBNPLPKGDJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ACBNPLPKGDJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACBNPLPKGDJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACBNPLPKGDJ_HLAKNAIHFME_OFFSET))(this);
	}

	::LEBLANFFGKG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::LEBLANFFGKG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ACBNPLPKGDJ_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
