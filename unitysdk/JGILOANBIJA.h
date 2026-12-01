#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CFHFCDPAKNE.h"

class CPKEEIOJIAG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define JGILOANBIJA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17822B20)
#define JGILOANBIJA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17822DB0)
#define JGILOANBIJA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17822D30)
#define JGILOANBIJA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17822E50)
#define JGILOANBIJA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17822AE0)
#define JGILOANBIJA__CTOR_OFFSET UNITYSDK_OFFSET(0x17822E00)

inline static constexpr unsigned int JGILOANBIJA_TypeDefinitionIndex = 11634;

class JGILOANBIJA
{
public:
	::Il2CppArray<::CPKEEIOJIAG*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::CFHFCDPAKNE KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGILOANBIJA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGILOANBIJA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JGILOANBIJA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGILOANBIJA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGILOANBIJA_HLAKNAIHFME_OFFSET))(this);
	}

	::CPKEEIOJIAG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CPKEEIOJIAG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JGILOANBIJA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
