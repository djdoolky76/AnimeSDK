#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/APDADHCFKDB.h"

class LELBNLLKNKE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define BLMHPBIECLA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x185F8850)
#define BLMHPBIECLA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x185F8AE0)
#define BLMHPBIECLA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x185F8A60)
#define BLMHPBIECLA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x185F8B80)
#define BLMHPBIECLA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x185F8810)
#define BLMHPBIECLA__CTOR_OFFSET UNITYSDK_OFFSET(0x185F8B30)

inline static constexpr unsigned int BLMHPBIECLA_TypeDefinitionIndex = 14636;

class BLMHPBIECLA
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::APDADHCFKDB KCEHKENCMFF; // 0x30
	::Il2CppArray<::LELBNLLKNKE*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLMHPBIECLA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BLMHPBIECLA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BLMHPBIECLA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLMHPBIECLA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLMHPBIECLA_HLAKNAIHFME_OFFSET))(this);
	}

	::LELBNLLKNKE* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::LELBNLLKNKE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BLMHPBIECLA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
