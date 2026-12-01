#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DAIKBLHKPCK.h"

class OAPIADBJNBP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define KDDNJFHPNID_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18D59E70)
#define KDDNJFHPNID_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18D5A100)
#define KDDNJFHPNID_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18D5A080)
#define KDDNJFHPNID_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18D5A1A0)
#define KDDNJFHPNID_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18D59E30)
#define KDDNJFHPNID__CTOR_OFFSET UNITYSDK_OFFSET(0x18D5A150)

inline static constexpr unsigned int KDDNJFHPNID_TypeDefinitionIndex = 12171;

class KDDNJFHPNID
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::DAIKBLHKPCK KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::OAPIADBJNBP*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDDNJFHPNID__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KDDNJFHPNID_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KDDNJFHPNID_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDDNJFHPNID_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDDNJFHPNID_HLAKNAIHFME_OFFSET))(this);
	}

	::OAPIADBJNBP* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::OAPIADBJNBP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KDDNJFHPNID_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
