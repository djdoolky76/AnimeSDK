#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IDKCILHLKMG.h"

class PLCNFCDLMFD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define KGANDHEKOEE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x14575AE0)
#define KGANDHEKOEE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x14575D70)
#define KGANDHEKOEE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x14575CF0)
#define KGANDHEKOEE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x14575E10)
#define KGANDHEKOEE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x14575AA0)
#define KGANDHEKOEE__CTOR_OFFSET UNITYSDK_OFFSET(0x14575DC0)

inline static constexpr unsigned int KGANDHEKOEE_TypeDefinitionIndex = 18091;

class KGANDHEKOEE
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::Il2CppArray<::PLCNFCDLMFD*>* LHGKCHCNPEH; // 0x30
	::IDKCILHLKMG KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGANDHEKOEE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KGANDHEKOEE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KGANDHEKOEE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGANDHEKOEE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGANDHEKOEE_HLAKNAIHFME_OFFSET))(this);
	}

	::PLCNFCDLMFD* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::PLCNFCDLMFD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KGANDHEKOEE_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
