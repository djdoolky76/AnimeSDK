#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AJPGNKAPNBC.h"

class CLOKKOCFDII;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define BOOGOMIGANH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x19020EF0)
#define BOOGOMIGANH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x19021180)
#define BOOGOMIGANH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x19021100)
#define BOOGOMIGANH_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x19021220)
#define BOOGOMIGANH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x19020EB0)
#define BOOGOMIGANH__CTOR_OFFSET UNITYSDK_OFFSET(0x190211D0)

inline static constexpr unsigned int BOOGOMIGANH_TypeDefinitionIndex = 17730;

class BOOGOMIGANH
{
public:
	::AJPGNKAPNBC KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::CLOKKOCFDII*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOOGOMIGANH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BOOGOMIGANH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BOOGOMIGANH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOOGOMIGANH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOOGOMIGANH_HLAKNAIHFME_OFFSET))(this);
	}

	::CLOKKOCFDII* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CLOKKOCFDII*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BOOGOMIGANH_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
