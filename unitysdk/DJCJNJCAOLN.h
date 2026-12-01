#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MFEHDAKEODC.h"

class GHMEOJOJHHF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DJCJNJCAOLN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17AF31F0)
#define DJCJNJCAOLN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17AF33B0)
#define DJCJNJCAOLN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17AF33A0)
#define DJCJNJCAOLN_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17AF3400)
#define DJCJNJCAOLN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17AF31B0)
#define DJCJNJCAOLN__CTOR_OFFSET UNITYSDK_OFFSET(0x17AF3190)

inline static constexpr unsigned int DJCJNJCAOLN_TypeDefinitionIndex = 13363;

class DJCJNJCAOLN
{
public:
	::MFEHDAKEODC KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::GHMEOJOJHHF*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJCJNJCAOLN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJCJNJCAOLN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DJCJNJCAOLN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJCJNJCAOLN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJCJNJCAOLN_HLAKNAIHFME_OFFSET))(this);
	}

	::GHMEOJOJHHF* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GHMEOJOJHHF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DJCJNJCAOLN_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
