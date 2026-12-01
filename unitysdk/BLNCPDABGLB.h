#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HDBFJCIMOIG.h"

class NHBNMDDINFN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define BLNCPDABGLB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1901BB70)
#define BLNCPDABGLB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1901BE00)
#define BLNCPDABGLB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1901BD80)
#define BLNCPDABGLB_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1901BEA0)
#define BLNCPDABGLB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1901BB30)
#define BLNCPDABGLB__CTOR_OFFSET UNITYSDK_OFFSET(0x1901BE50)

inline static constexpr unsigned int BLNCPDABGLB_TypeDefinitionIndex = 11222;

class BLNCPDABGLB
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::HDBFJCIMOIG KCEHKENCMFF; // 0x28
	::Il2CppArray<::NHBNMDDINFN*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLNCPDABGLB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BLNCPDABGLB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BLNCPDABGLB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLNCPDABGLB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLNCPDABGLB_HLAKNAIHFME_OFFSET))(this);
	}

	::NHBNMDDINFN* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NHBNMDDINFN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BLNCPDABGLB_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
