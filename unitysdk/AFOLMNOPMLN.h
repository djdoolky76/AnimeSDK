#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HCMFEAGAKPK.h"

class LCIHFBFKFJC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define AFOLMNOPMLN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17AC79A0)
#define AFOLMNOPMLN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17AC7C30)
#define AFOLMNOPMLN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17AC7BB0)
#define AFOLMNOPMLN_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17AC7CD0)
#define AFOLMNOPMLN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17AC7960)
#define AFOLMNOPMLN__CTOR_OFFSET UNITYSDK_OFFSET(0x17AC7C80)

inline static constexpr unsigned int AFOLMNOPMLN_TypeDefinitionIndex = 10651;

class AFOLMNOPMLN
{
public:
	::Il2CppArray<::LCIHFBFKFJC*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::HCMFEAGAKPK KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFOLMNOPMLN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFOLMNOPMLN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AFOLMNOPMLN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFOLMNOPMLN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFOLMNOPMLN_HLAKNAIHFME_OFFSET))(this);
	}

	::LCIHFBFKFJC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::LCIHFBFKFJC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AFOLMNOPMLN_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
