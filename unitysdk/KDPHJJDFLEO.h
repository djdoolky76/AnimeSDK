#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IEKFGNLLJDL.h"

class GLIGEEAJLDB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KDPHJJDFLEO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1496B830)
#define KDPHJJDFLEO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1496B9F0)
#define KDPHJJDFLEO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1496B9E0)
#define KDPHJJDFLEO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1496BA60)
#define KDPHJJDFLEO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1496B7F0)
#define KDPHJJDFLEO__CTOR_OFFSET UNITYSDK_OFFSET(0x1496BA40)

inline static constexpr unsigned int KDPHJJDFLEO_TypeDefinitionIndex = 15472;

class KDPHJJDFLEO
{
public:
	::IEKFGNLLJDL KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::GLIGEEAJLDB*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDPHJJDFLEO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KDPHJJDFLEO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KDPHJJDFLEO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDPHJJDFLEO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDPHJJDFLEO_HLAKNAIHFME_OFFSET))(this);
	}

	::GLIGEEAJLDB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GLIGEEAJLDB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KDPHJJDFLEO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
