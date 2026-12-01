#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNKBJGIIMFM.h"

class CJNMKFNODBK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CGGPCJOHLKD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1528B1E0)
#define CGGPCJOHLKD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1528B3A0)
#define CGGPCJOHLKD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1528B390)
#define CGGPCJOHLKD_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1528B410)
#define CGGPCJOHLKD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1528B1A0)
#define CGGPCJOHLKD__CTOR_OFFSET UNITYSDK_OFFSET(0x1528B3F0)

inline static constexpr unsigned int CGGPCJOHLKD_TypeDefinitionIndex = 15503;

class CGGPCJOHLKD
{
public:
	::Il2CppArray<::CJNMKFNODBK*>* LHGKCHCNPEH; // 0x20
	::PNKBJGIIMFM KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGGPCJOHLKD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CGGPCJOHLKD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CGGPCJOHLKD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGGPCJOHLKD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGGPCJOHLKD_HLAKNAIHFME_OFFSET))(this);
	}

	::CJNMKFNODBK* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CJNMKFNODBK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CGGPCJOHLKD_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
