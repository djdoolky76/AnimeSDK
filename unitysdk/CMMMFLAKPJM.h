#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AFDDGABJEAO.h"

class KKAHKGKLFJP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define CMMMFLAKPJM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x190296E0)
#define CMMMFLAKPJM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x19029970)
#define CMMMFLAKPJM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x190298F0)
#define CMMMFLAKPJM_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x19029A10)
#define CMMMFLAKPJM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x190296A0)
#define CMMMFLAKPJM__CTOR_OFFSET UNITYSDK_OFFSET(0x190299C0)

inline static constexpr unsigned int CMMMFLAKPJM_TypeDefinitionIndex = 9661;

class CMMMFLAKPJM
{
public:
	::Il2CppArray<::KKAHKGKLFJP*>* LHGKCHCNPEH; // 0x20
	::AFDDGABJEAO KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMMMFLAKPJM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CMMMFLAKPJM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CMMMFLAKPJM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMMMFLAKPJM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMMMFLAKPJM_HLAKNAIHFME_OFFSET))(this);
	}

	::KKAHKGKLFJP* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::KKAHKGKLFJP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CMMMFLAKPJM_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
