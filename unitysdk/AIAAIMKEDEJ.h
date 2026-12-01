#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NLJGDJBMBHP.h"

class JKIMNACOIFJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define AIAAIMKEDEJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16887EC0)
#define AIAAIMKEDEJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16888150)
#define AIAAIMKEDEJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x168880D0)
#define AIAAIMKEDEJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16887E80)
#define AIAAIMKEDEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x168881A0)

inline static constexpr unsigned int AIAAIMKEDEJ_TypeDefinitionIndex = 17598;

class AIAAIMKEDEJ
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::NLJGDJBMBHP KCEHKENCMFF; // 0x28
	::Il2CppArray<::JKIMNACOIFJ*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIAAIMKEDEJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AIAAIMKEDEJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AIAAIMKEDEJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIAAIMKEDEJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIAAIMKEDEJ_HLAKNAIHFME_OFFSET))(this);
	}
};
