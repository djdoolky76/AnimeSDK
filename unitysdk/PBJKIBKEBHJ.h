#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GOBJILFPIPP.h"

class JFGINJONBNC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define PBJKIBKEBHJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1BB9ED10)
#define PBJKIBKEBHJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1BB9EFA0)
#define PBJKIBKEBHJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1BB9EF20)
#define PBJKIBKEBHJ_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1BB9F040)
#define PBJKIBKEBHJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1BB9ECD0)
#define PBJKIBKEBHJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1BB9EFF0)

inline static constexpr unsigned int PBJKIBKEBHJ_TypeDefinitionIndex = 13095;

class PBJKIBKEBHJ
{
public:
	::Il2CppArray<::JFGINJONBNC*>* LHGKCHCNPEH; // 0x20
	::GOBJILFPIPP KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBJKIBKEBHJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBJKIBKEBHJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PBJKIBKEBHJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBJKIBKEBHJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBJKIBKEBHJ_HLAKNAIHFME_OFFSET))(this);
	}

	::JFGINJONBNC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::JFGINJONBNC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PBJKIBKEBHJ_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
