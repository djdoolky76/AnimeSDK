#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PCEIJHECHLB.h"

class PFJPMKHDJIL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define JPHJPDGHMGJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1744AF60)
#define JPHJPDGHMGJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1744B1F0)
#define JPHJPDGHMGJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1744B170)
#define JPHJPDGHMGJ_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1744B240)
#define JPHJPDGHMGJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1744AF20)
#define JPHJPDGHMGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1744AED0)

inline static constexpr unsigned int JPHJPDGHMGJ_TypeDefinitionIndex = 13463;

class JPHJPDGHMGJ
{
public:
	::Il2CppArray<::PFJPMKHDJIL*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::PCEIJHECHLB KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPHJPDGHMGJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JPHJPDGHMGJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JPHJPDGHMGJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPHJPDGHMGJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPHJPDGHMGJ_HLAKNAIHFME_OFFSET))(this);
	}

	::PFJPMKHDJIL* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::PFJPMKHDJIL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JPHJPDGHMGJ_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
