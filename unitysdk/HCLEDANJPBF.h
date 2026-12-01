#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LEPJLLNECBL.h"

class MHCOFHPCDML;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define HCLEDANJPBF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16C28130)
#define HCLEDANJPBF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16C283C0)
#define HCLEDANJPBF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16C28340)
#define HCLEDANJPBF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16C28460)
#define HCLEDANJPBF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16C280F0)
#define HCLEDANJPBF__CTOR_OFFSET UNITYSDK_OFFSET(0x16C28410)

inline static constexpr unsigned int HCLEDANJPBF_TypeDefinitionIndex = 15644;

class HCLEDANJPBF
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::MHCOFHPCDML*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::LEPJLLNECBL KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLEDANJPBF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLEDANJPBF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HCLEDANJPBF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLEDANJPBF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLEDANJPBF_HLAKNAIHFME_OFFSET))(this);
	}

	::MHCOFHPCDML* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MHCOFHPCDML*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HCLEDANJPBF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
