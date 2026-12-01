#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MNFLDJMBIEI.h"

class DMJIJFKAFLH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define HCEIOPJMMBF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1822DCD0)
#define HCEIOPJMMBF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1822DF60)
#define HCEIOPJMMBF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1822DEE0)
#define HCEIOPJMMBF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1822E000)
#define HCEIOPJMMBF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1822DC90)
#define HCEIOPJMMBF__CTOR_OFFSET UNITYSDK_OFFSET(0x1822DFB0)

inline static constexpr unsigned int HCEIOPJMMBF_TypeDefinitionIndex = 12635;

class HCEIOPJMMBF
{
public:
	::Il2CppArray<::DMJIJFKAFLH*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::MNFLDJMBIEI KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCEIOPJMMBF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HCEIOPJMMBF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HCEIOPJMMBF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCEIOPJMMBF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCEIOPJMMBF_HLAKNAIHFME_OFFSET))(this);
	}

	::DMJIJFKAFLH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::DMJIJFKAFLH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HCEIOPJMMBF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
