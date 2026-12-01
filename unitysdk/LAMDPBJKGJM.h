#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NGEFCEIGMJA.h"

class BOONAKFJOMM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LAMDPBJKGJM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17C46770)
#define LAMDPBJKGJM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17C46930)
#define LAMDPBJKGJM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17C46920)
#define LAMDPBJKGJM_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17C469A0)
#define LAMDPBJKGJM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17C46730)
#define LAMDPBJKGJM__CTOR_OFFSET UNITYSDK_OFFSET(0x17C46980)

inline static constexpr unsigned int LAMDPBJKGJM_TypeDefinitionIndex = 11748;

class LAMDPBJKGJM
{
public:
	::NGEFCEIGMJA KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::BOONAKFJOMM*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAMDPBJKGJM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LAMDPBJKGJM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LAMDPBJKGJM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAMDPBJKGJM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAMDPBJKGJM_HLAKNAIHFME_OFFSET))(this);
	}

	::BOONAKFJOMM* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::BOONAKFJOMM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LAMDPBJKGJM_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
