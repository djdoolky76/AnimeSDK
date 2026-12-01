#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MFMACLLNAJA.h"

class NFEMHGCCGIH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define EFNCCAKHHNO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x168AF030)
#define EFNCCAKHHNO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x168AF2C0)
#define EFNCCAKHHNO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x168AF240)
#define EFNCCAKHHNO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x168AEFF0)
#define EFNCCAKHHNO__CTOR_OFFSET UNITYSDK_OFFSET(0x168AEFA0)

inline static constexpr unsigned int EFNCCAKHHNO_TypeDefinitionIndex = 14469;

class EFNCCAKHHNO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::MFMACLLNAJA KCEHKENCMFF; // 0x28
	::Il2CppArray<::NFEMHGCCGIH*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFNCCAKHHNO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFNCCAKHHNO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EFNCCAKHHNO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFNCCAKHHNO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFNCCAKHHNO_HLAKNAIHFME_OFFSET))(this);
	}
};
