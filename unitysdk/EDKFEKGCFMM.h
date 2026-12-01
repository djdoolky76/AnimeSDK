#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JNAOEPCJBAI.h"

class LHKHFNIJKHJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EDKFEKGCFMM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x174ED640)
#define EDKFEKGCFMM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x174ED800)
#define EDKFEKGCFMM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x174ED7F0)
#define EDKFEKGCFMM_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x174ED870)
#define EDKFEKGCFMM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x174ED600)
#define EDKFEKGCFMM__CTOR_OFFSET UNITYSDK_OFFSET(0x174ED850)

inline static constexpr unsigned int EDKFEKGCFMM_TypeDefinitionIndex = 15011;

class EDKFEKGCFMM
{
public:
	::JNAOEPCJBAI KCEHKENCMFF; // 0x20
	::Il2CppArray<::LHKHFNIJKHJ*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDKFEKGCFMM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDKFEKGCFMM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EDKFEKGCFMM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDKFEKGCFMM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDKFEKGCFMM_HLAKNAIHFME_OFFSET))(this);
	}

	::LHKHFNIJKHJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::LHKHFNIJKHJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EDKFEKGCFMM_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
