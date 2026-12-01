#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OKHKNNNKGIA.h"

class ACOAGKPHDOC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define LMPPJACCKPC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18074DA0)
#define LMPPJACCKPC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18075030)
#define LMPPJACCKPC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18074FB0)
#define LMPPJACCKPC_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x180750D0)
#define LMPPJACCKPC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18074D60)
#define LMPPJACCKPC__CTOR_OFFSET UNITYSDK_OFFSET(0x18075080)

inline static constexpr unsigned int LMPPJACCKPC_TypeDefinitionIndex = 13382;

class LMPPJACCKPC
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::Il2CppArray<::ACOAGKPHDOC*>* LHGKCHCNPEH; // 0x30
	::OKHKNNNKGIA KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMPPJACCKPC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMPPJACCKPC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LMPPJACCKPC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMPPJACCKPC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMPPJACCKPC_HLAKNAIHFME_OFFSET))(this);
	}

	::ACOAGKPHDOC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::ACOAGKPHDOC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LMPPJACCKPC_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
