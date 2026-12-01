#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OKCHHFLCJJD.h"

class OPLMLOMMKGD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CDBHJACHNAK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17F7E830)
#define CDBHJACHNAK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17F7E9F0)
#define CDBHJACHNAK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17F7E9E0)
#define CDBHJACHNAK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17F7EA60)
#define CDBHJACHNAK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17F7E7F0)
#define CDBHJACHNAK__CTOR_OFFSET UNITYSDK_OFFSET(0x17F7EA40)

inline static constexpr unsigned int CDBHJACHNAK_TypeDefinitionIndex = 11919;

class CDBHJACHNAK
{
public:
	::OKCHHFLCJJD KCEHKENCMFF; // 0x20
	::Il2CppArray<::OPLMLOMMKGD*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDBHJACHNAK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDBHJACHNAK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CDBHJACHNAK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDBHJACHNAK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDBHJACHNAK_HLAKNAIHFME_OFFSET))(this);
	}

	::OPLMLOMMKGD* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::OPLMLOMMKGD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CDBHJACHNAK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
