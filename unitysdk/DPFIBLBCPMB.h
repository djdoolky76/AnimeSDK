#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CIHIIDHGEOJ.h"

class CINJLGHCCKE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define DPFIBLBCPMB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x190C4480)
#define DPFIBLBCPMB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x190C4710)
#define DPFIBLBCPMB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x190C4690)
#define DPFIBLBCPMB_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x190C47B0)
#define DPFIBLBCPMB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x190C4440)
#define DPFIBLBCPMB__CTOR_OFFSET UNITYSDK_OFFSET(0x190C4760)

inline static constexpr unsigned int DPFIBLBCPMB_TypeDefinitionIndex = 11603;

class DPFIBLBCPMB
{
public:
	::Il2CppArray<::CINJLGHCCKE*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::CIHIIDHGEOJ KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPFIBLBCPMB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPFIBLBCPMB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DPFIBLBCPMB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPFIBLBCPMB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPFIBLBCPMB_HLAKNAIHFME_OFFSET))(this);
	}

	::CINJLGHCCKE* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CINJLGHCCKE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DPFIBLBCPMB_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
