#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JMDMEIKIGJL.h"

class OONLCFOHIOB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GDINMDNDPGM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x168C7CD0)
#define GDINMDNDPGM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x168C7E90)
#define GDINMDNDPGM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x168C7E80)
#define GDINMDNDPGM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x168C7C90)
#define GDINMDNDPGM__CTOR_OFFSET UNITYSDK_OFFSET(0x168C7EE0)

inline static constexpr unsigned int GDINMDNDPGM_TypeDefinitionIndex = 11858;

class GDINMDNDPGM
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::OONLCFOHIOB*>* LHGKCHCNPEH; // 0x28
	::JMDMEIKIGJL KCEHKENCMFF; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDINMDNDPGM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDINMDNDPGM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GDINMDNDPGM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDINMDNDPGM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDINMDNDPGM_HLAKNAIHFME_OFFSET))(this);
	}
};
