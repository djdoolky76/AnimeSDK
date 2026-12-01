#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENKOIPNALIC.h"

class GCGOEPNFKHG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define DNHCHKLDMLE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x149E9000)
#define DNHCHKLDMLE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x149E9290)
#define DNHCHKLDMLE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x149E9210)
#define DNHCHKLDMLE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x149E9330)
#define DNHCHKLDMLE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x149E8FC0)
#define DNHCHKLDMLE__CTOR_OFFSET UNITYSDK_OFFSET(0x149E92E0)

inline static constexpr unsigned int DNHCHKLDMLE_TypeDefinitionIndex = 14878;

class DNHCHKLDMLE
{
public:
	::Il2CppArray<::GCGOEPNFKHG*>* LHGKCHCNPEH; // 0x20
	::ENKOIPNALIC KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNHCHKLDMLE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNHCHKLDMLE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DNHCHKLDMLE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNHCHKLDMLE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNHCHKLDMLE_HLAKNAIHFME_OFFSET))(this);
	}

	::GCGOEPNFKHG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GCGOEPNFKHG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DNHCHKLDMLE_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
