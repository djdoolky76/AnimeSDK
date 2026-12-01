#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AMAGOPGIIFD.h"

class MONEIOLJKFK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define PHLNINKEENG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1F732870)
#define PHLNINKEENG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F732B00)
#define PHLNINKEENG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1F732A80)
#define PHLNINKEENG_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1F732BA0)
#define PHLNINKEENG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1F732830)
#define PHLNINKEENG__CTOR_OFFSET UNITYSDK_OFFSET(0x1F732B50)

inline static constexpr unsigned int PHLNINKEENG_TypeDefinitionIndex = 13565;

class PHLNINKEENG
{
public:
	::Il2CppArray<::MONEIOLJKFK*>* LHGKCHCNPEH; // 0x20
	::AMAGOPGIIFD KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHLNINKEENG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHLNINKEENG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PHLNINKEENG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHLNINKEENG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHLNINKEENG_HLAKNAIHFME_OFFSET))(this);
	}

	::MONEIOLJKFK* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MONEIOLJKFK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PHLNINKEENG_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
