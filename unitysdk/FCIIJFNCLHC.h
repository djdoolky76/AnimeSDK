#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ILEICNELEPO.h"

class MGLHMAJOOAK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define FCIIJFNCLHC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x190D1D00)
#define FCIIJFNCLHC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x190D1F90)
#define FCIIJFNCLHC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x190D1F10)
#define FCIIJFNCLHC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x190D1CC0)
#define FCIIJFNCLHC__CTOR_OFFSET UNITYSDK_OFFSET(0x190D1FE0)

inline static constexpr unsigned int FCIIJFNCLHC_TypeDefinitionIndex = 12179;

class FCIIJFNCLHC
{
public:
	::ILEICNELEPO KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::MGLHMAJOOAK*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCIIJFNCLHC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCIIJFNCLHC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FCIIJFNCLHC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCIIJFNCLHC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCIIJFNCLHC_HLAKNAIHFME_OFFSET))(this);
	}
};
