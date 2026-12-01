#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GCILOBMNEON.h"

class PMDEEOOBDKI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AHCEGDCKLDP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x185E5950)
#define AHCEGDCKLDP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x185E5B10)
#define AHCEGDCKLDP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x185E5B00)
#define AHCEGDCKLDP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x185E5910)
#define AHCEGDCKLDP__CTOR_OFFSET UNITYSDK_OFFSET(0x185E5B60)

inline static constexpr unsigned int AHCEGDCKLDP_TypeDefinitionIndex = 11642;

class AHCEGDCKLDP
{
public:
	::Il2CppArray<::PMDEEOOBDKI*>* LHGKCHCNPEH; // 0x20
	::GCILOBMNEON KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHCEGDCKLDP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHCEGDCKLDP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AHCEGDCKLDP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHCEGDCKLDP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHCEGDCKLDP_HLAKNAIHFME_OFFSET))(this);
	}
};
