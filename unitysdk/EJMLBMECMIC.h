#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GKILFIALMCD.h"

class EBBNKBBOANF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define EJMLBMECMIC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16B44380)
#define EJMLBMECMIC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16B44610)
#define EJMLBMECMIC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16B44590)
#define EJMLBMECMIC_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16B446B0)
#define EJMLBMECMIC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16B44340)
#define EJMLBMECMIC__CTOR_OFFSET UNITYSDK_OFFSET(0x16B44660)

inline static constexpr unsigned int EJMLBMECMIC_TypeDefinitionIndex = 16145;

class EJMLBMECMIC
{
public:
	::GKILFIALMCD KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::EBBNKBBOANF*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJMLBMECMIC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJMLBMECMIC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EJMLBMECMIC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJMLBMECMIC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJMLBMECMIC_HLAKNAIHFME_OFFSET))(this);
	}

	::EBBNKBBOANF* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::EBBNKBBOANF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EJMLBMECMIC_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
