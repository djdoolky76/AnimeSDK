#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FBPMBKAEIMH.h"

class NIGNJJCABPB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define DNKBNFEPLOF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1861B740)
#define DNKBNFEPLOF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1861B9D0)
#define DNKBNFEPLOF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1861B950)
#define DNKBNFEPLOF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1861BA70)
#define DNKBNFEPLOF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1861B700)
#define DNKBNFEPLOF__CTOR_OFFSET UNITYSDK_OFFSET(0x1861BA20)

inline static constexpr unsigned int DNKBNFEPLOF_TypeDefinitionIndex = 14252;

class DNKBNFEPLOF
{
public:
	::FBPMBKAEIMH KCEHKENCMFF; // 0x20
	::Il2CppArray<::NIGNJJCABPB*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNKBNFEPLOF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNKBNFEPLOF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DNKBNFEPLOF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNKBNFEPLOF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNKBNFEPLOF_HLAKNAIHFME_OFFSET))(this);
	}

	::NIGNJJCABPB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NIGNJJCABPB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DNKBNFEPLOF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
