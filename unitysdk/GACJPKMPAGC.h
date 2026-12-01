#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BCBDNIDJKKB.h"

class LMIGJKLPLPN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define GACJPKMPAGC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17504CF0)
#define GACJPKMPAGC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17504F80)
#define GACJPKMPAGC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17504F00)
#define GACJPKMPAGC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17504CB0)
#define GACJPKMPAGC__CTOR_OFFSET UNITYSDK_OFFSET(0x17504C60)

inline static constexpr unsigned int GACJPKMPAGC_TypeDefinitionIndex = 15215;

class GACJPKMPAGC
{
public:
	::BCBDNIDJKKB KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::LMIGJKLPLPN*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GACJPKMPAGC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GACJPKMPAGC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GACJPKMPAGC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GACJPKMPAGC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GACJPKMPAGC_HLAKNAIHFME_OFFSET))(this);
	}
};
