#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IBODABAKGPL.h"

class OCIFPJDJNLA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define CNAEMBJHIID_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x149DAF30)
#define CNAEMBJHIID_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x149DB540)
#define CNAEMBJHIID_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x149DB4A0)
#define CNAEMBJHIID_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x149DB1C0)
#define CNAEMBJHIID_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x149DB140)
#define CNAEMBJHIID_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x149DB260)
#define CNAEMBJHIID_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x149DAEF0)
#define CNAEMBJHIID__CTOR_OFFSET UNITYSDK_OFFSET(0x149DB210)

inline static constexpr unsigned int CNAEMBJHIID_TypeDefinitionIndex = 12675;

class CNAEMBJHIID
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::Il2CppArray<::OCIFPJDJNLA*>* LHGKCHCNPEH; // 0x30
	::IBODABAKGPL KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNAEMBJHIID__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNAEMBJHIID_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CNAEMBJHIID_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNAEMBJHIID_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNAEMBJHIID_HLAKNAIHFME_OFFSET))(this);
	}

	::OCIFPJDJNLA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::OCIFPJDJNLA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CNAEMBJHIID_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::OCIFPJDJNLA*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::OCIFPJDJNLA*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNAEMBJHIID_HEOCKCBIPIM_OFFSET))(this);
	}

	::OCIFPJDJNLA* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::OCIFPJDJNLA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CNAEMBJHIID_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
