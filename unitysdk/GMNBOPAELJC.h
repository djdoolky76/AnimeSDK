#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IONBEEOPLDN.h"

class EBAEAOOGJNP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define GMNBOPAELJC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16C22CD0)
#define GMNBOPAELJC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16C22F60)
#define GMNBOPAELJC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16C22EE0)
#define GMNBOPAELJC_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16C23000)
#define GMNBOPAELJC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16C22C90)
#define GMNBOPAELJC__CTOR_OFFSET UNITYSDK_OFFSET(0x16C22FB0)

inline static constexpr unsigned int GMNBOPAELJC_TypeDefinitionIndex = 16683;

class GMNBOPAELJC
{
public:
	::IONBEEOPLDN KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::EBAEAOOGJNP*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMNBOPAELJC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMNBOPAELJC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GMNBOPAELJC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMNBOPAELJC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMNBOPAELJC_HLAKNAIHFME_OFFSET))(this);
	}

	::EBAEAOOGJNP* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::EBAEAOOGJNP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GMNBOPAELJC_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
