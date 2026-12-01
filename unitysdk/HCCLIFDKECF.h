#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/COGOEBPKABK.h"

class PGGALLIPCDJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define HCCLIFDKECF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17FB4370)
#define HCCLIFDKECF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17FB4600)
#define HCCLIFDKECF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17FB4580)
#define HCCLIFDKECF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17FB46A0)
#define HCCLIFDKECF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17FB4330)
#define HCCLIFDKECF__CTOR_OFFSET UNITYSDK_OFFSET(0x17FB4650)

inline static constexpr unsigned int HCCLIFDKECF_TypeDefinitionIndex = 12303;

class HCCLIFDKECF
{
public:
	::COGOEBPKABK KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::PGGALLIPCDJ*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCCLIFDKECF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HCCLIFDKECF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HCCLIFDKECF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCCLIFDKECF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCCLIFDKECF_HLAKNAIHFME_OFFSET))(this);
	}

	::PGGALLIPCDJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::PGGALLIPCDJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HCCLIFDKECF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
