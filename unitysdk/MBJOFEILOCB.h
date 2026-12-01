#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/POCGHBJMCNP.h"

class PEODEILBIGI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MBJOFEILOCB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18079C00)
#define MBJOFEILOCB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18079E90)
#define MBJOFEILOCB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18079E10)
#define MBJOFEILOCB_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18079EE0)
#define MBJOFEILOCB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18079BC0)
#define MBJOFEILOCB__CTOR_OFFSET UNITYSDK_OFFSET(0x18079B70)

inline static constexpr unsigned int MBJOFEILOCB_TypeDefinitionIndex = 13555;

class MBJOFEILOCB
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::POCGHBJMCNP KCEHKENCMFF; // 0x30
	::Il2CppArray<::PEODEILBIGI*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBJOFEILOCB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MBJOFEILOCB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MBJOFEILOCB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBJOFEILOCB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBJOFEILOCB_HLAKNAIHFME_OFFSET))(this);
	}

	::PEODEILBIGI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::PEODEILBIGI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MBJOFEILOCB_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
