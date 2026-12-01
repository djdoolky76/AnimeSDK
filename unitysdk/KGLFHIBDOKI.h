#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EIFBNIJKCHD.h"

class CPINFFAFBHE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define KGLFHIBDOKI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18D5E030)
#define KGLFHIBDOKI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18D5E2C0)
#define KGLFHIBDOKI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18D5E240)
#define KGLFHIBDOKI_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18D5E360)
#define KGLFHIBDOKI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18D5DFF0)
#define KGLFHIBDOKI__CTOR_OFFSET UNITYSDK_OFFSET(0x18D5E310)

inline static constexpr unsigned int KGLFHIBDOKI_TypeDefinitionIndex = 17529;

class KGLFHIBDOKI
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::Il2CppArray<::CPINFFAFBHE*>* LHGKCHCNPEH; // 0x30
	::EIFBNIJKCHD KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGLFHIBDOKI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KGLFHIBDOKI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KGLFHIBDOKI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGLFHIBDOKI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGLFHIBDOKI_HLAKNAIHFME_OFFSET))(this);
	}

	::CPINFFAFBHE* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CPINFFAFBHE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KGLFHIBDOKI_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
