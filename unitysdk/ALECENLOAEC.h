#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MJGDGNHNFAK.h"

class MHPECLCNOOP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define ALECENLOAEC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x19321580)
#define ALECENLOAEC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x19321810)
#define ALECENLOAEC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x19321790)
#define ALECENLOAEC_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x193218B0)
#define ALECENLOAEC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x19321540)
#define ALECENLOAEC__CTOR_OFFSET UNITYSDK_OFFSET(0x19321860)

inline static constexpr unsigned int ALECENLOAEC_TypeDefinitionIndex = 12882;

class ALECENLOAEC
{
public:
	::Il2CppArray<::MHPECLCNOOP*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::MJGDGNHNFAK KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALECENLOAEC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALECENLOAEC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ALECENLOAEC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALECENLOAEC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALECENLOAEC_HLAKNAIHFME_OFFSET))(this);
	}

	::MHPECLCNOOP* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MHPECLCNOOP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ALECENLOAEC_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
