#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HNBBPJFNFJD.h"

class EJGGNJEPMLK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define DDEKBJIEADF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16B2B660)
#define DDEKBJIEADF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16B2B8F0)
#define DDEKBJIEADF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16B2B870)
#define DDEKBJIEADF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16B2B990)
#define DDEKBJIEADF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16B2B620)
#define DDEKBJIEADF__CTOR_OFFSET UNITYSDK_OFFSET(0x16B2B940)

inline static constexpr unsigned int DDEKBJIEADF_TypeDefinitionIndex = 16304;

class DDEKBJIEADF
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::Il2CppArray<::EJGGNJEPMLK*>* LHGKCHCNPEH; // 0x30
	::HNBBPJFNFJD KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDEKBJIEADF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDEKBJIEADF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DDEKBJIEADF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDEKBJIEADF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDEKBJIEADF_HLAKNAIHFME_OFFSET))(this);
	}

	::EJGGNJEPMLK* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::EJGGNJEPMLK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DDEKBJIEADF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
