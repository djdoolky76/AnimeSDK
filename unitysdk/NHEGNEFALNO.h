#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ELOOEOGEANC.h"

class EGOLOJPMBGJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define NHEGNEFALNO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1498A9A0)
#define NHEGNEFALNO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1498AC30)
#define NHEGNEFALNO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1498ABB0)
#define NHEGNEFALNO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1498ACD0)
#define NHEGNEFALNO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1498A960)
#define NHEGNEFALNO__CTOR_OFFSET UNITYSDK_OFFSET(0x1498AC80)

inline static constexpr unsigned int NHEGNEFALNO_TypeDefinitionIndex = 10970;

class NHEGNEFALNO
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::Il2CppArray<::EGOLOJPMBGJ*>* LHGKCHCNPEH; // 0x30
	::ELOOEOGEANC KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHEGNEFALNO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHEGNEFALNO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NHEGNEFALNO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHEGNEFALNO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHEGNEFALNO_HLAKNAIHFME_OFFSET))(this);
	}

	::EGOLOJPMBGJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::EGOLOJPMBGJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NHEGNEFALNO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
