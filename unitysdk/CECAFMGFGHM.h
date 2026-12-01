#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABBOHBBKGJC.h"

class BPIDNLDIGKL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define CECAFMGFGHM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x193373E0)
#define CECAFMGFGHM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x19337670)
#define CECAFMGFGHM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x193375F0)
#define CECAFMGFGHM_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x19337710)
#define CECAFMGFGHM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x193373A0)
#define CECAFMGFGHM__CTOR_OFFSET UNITYSDK_OFFSET(0x193376C0)

inline static constexpr unsigned int CECAFMGFGHM_TypeDefinitionIndex = 13406;

class CECAFMGFGHM
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::ABBOHBBKGJC KCEHKENCMFF; // 0x30
	::Il2CppArray<::BPIDNLDIGKL*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CECAFMGFGHM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CECAFMGFGHM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CECAFMGFGHM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CECAFMGFGHM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CECAFMGFGHM_HLAKNAIHFME_OFFSET))(this);
	}

	::BPIDNLDIGKL* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::BPIDNLDIGKL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CECAFMGFGHM_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
