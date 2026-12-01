#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/POMFFLJAOKP.h"

class NBHAJLNMIIG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CJJCICNBCCA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x19027AA0)
#define CJJCICNBCCA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x19027C60)
#define CJJCICNBCCA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x19027C50)
#define CJJCICNBCCA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x19027CD0)
#define CJJCICNBCCA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x19027A60)
#define CJJCICNBCCA__CTOR_OFFSET UNITYSDK_OFFSET(0x19027CB0)

inline static constexpr unsigned int CJJCICNBCCA_TypeDefinitionIndex = 9423;

class CJJCICNBCCA
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::NBHAJLNMIIG*>* LHGKCHCNPEH; // 0x28
	::POMFFLJAOKP KCEHKENCMFF; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJJCICNBCCA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJJCICNBCCA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CJJCICNBCCA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJJCICNBCCA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJJCICNBCCA_HLAKNAIHFME_OFFSET))(this);
	}

	::NBHAJLNMIIG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NBHAJLNMIIG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CJJCICNBCCA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
