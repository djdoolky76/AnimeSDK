#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JPMGDKHKLPK.h"

class NDDCHCBFHLJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define JEMICMOEHHJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17709FB0)
#define JEMICMOEHHJ_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1770A380)
#define JEMICMOEHHJ_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1770A2E0)
#define JEMICMOEHHJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1770A240)
#define JEMICMOEHHJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1770A1C0)
#define JEMICMOEHHJ_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1770A540)
#define JEMICMOEHHJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17709F70)
#define JEMICMOEHHJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1770A290)

inline static constexpr unsigned int JEMICMOEHHJ_TypeDefinitionIndex = 11599;

class JEMICMOEHHJ
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::JPMGDKHKLPK KCEHKENCMFF; // 0x30
	::Il2CppArray<::NDDCHCBFHLJ*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEMICMOEHHJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JEMICMOEHHJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JEMICMOEHHJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEMICMOEHHJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEMICMOEHHJ_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::NDDCHCBFHLJ*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::NDDCHCBFHLJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JEMICMOEHHJ_HEOCKCBIPIM_OFFSET))(this);
	}

	::NDDCHCBFHLJ* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::NDDCHCBFHLJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JEMICMOEHHJ_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::NDDCHCBFHLJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NDDCHCBFHLJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JEMICMOEHHJ_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
