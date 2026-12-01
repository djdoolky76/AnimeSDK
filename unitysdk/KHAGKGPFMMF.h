#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AHONJHPGMNA.h"

class JABMAMEKBHL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KHAGKGPFMMF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16C51D70)
#define KHAGKGPFMMF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16C51F30)
#define KHAGKGPFMMF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16C51F20)
#define KHAGKGPFMMF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16C51FA0)
#define KHAGKGPFMMF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16C51D30)
#define KHAGKGPFMMF__CTOR_OFFSET UNITYSDK_OFFSET(0x16C51F80)

inline static constexpr unsigned int KHAGKGPFMMF_TypeDefinitionIndex = 9743;

class KHAGKGPFMMF
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::JABMAMEKBHL*>* LHGKCHCNPEH; // 0x28
	::AHONJHPGMNA KCEHKENCMFF; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHAGKGPFMMF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHAGKGPFMMF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KHAGKGPFMMF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHAGKGPFMMF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHAGKGPFMMF_HLAKNAIHFME_OFFSET))(this);
	}

	::JABMAMEKBHL* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::JABMAMEKBHL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KHAGKGPFMMF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
