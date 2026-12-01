#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGMAKACJALK.h"

class CJFJHDKGBPF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define AECILDABENO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1CF72850)
#define AECILDABENO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1CF72AE0)
#define AECILDABENO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1CF72A60)
#define AECILDABENO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1CF72B80)
#define AECILDABENO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1CF72810)
#define AECILDABENO__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF72B30)

inline static constexpr unsigned int AECILDABENO_TypeDefinitionIndex = 9203;

class AECILDABENO
{
public:
	::Il2CppArray<::CJFJHDKGBPF*>* LHGKCHCNPEH; // 0x20
	::AGMAKACJALK KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AECILDABENO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AECILDABENO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AECILDABENO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AECILDABENO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AECILDABENO_HLAKNAIHFME_OFFSET))(this);
	}

	::CJFJHDKGBPF* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CJFJHDKGBPF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AECILDABENO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
