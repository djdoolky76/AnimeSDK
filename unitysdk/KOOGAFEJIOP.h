#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BFOFKIEPHEH.h"

class IIOAJEFCOOE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define KOOGAFEJIOP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1457AC10)
#define KOOGAFEJIOP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1457AEA0)
#define KOOGAFEJIOP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1457AE20)
#define KOOGAFEJIOP_JJOKCLJEFMM_OFFSET UNITYSDK_OFFSET(0x1457AF40)
#define KOOGAFEJIOP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1457ABD0)
#define KOOGAFEJIOP__CTOR_OFFSET UNITYSDK_OFFSET(0x1457AEF0)

inline static constexpr unsigned int KOOGAFEJIOP_TypeDefinitionIndex = 16876;

class KOOGAFEJIOP
{
public:
	::Il2CppArray<::IIOAJEFCOOE*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::BFOFKIEPHEH KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOOGAFEJIOP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KOOGAFEJIOP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KOOGAFEJIOP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOOGAFEJIOP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOOGAFEJIOP_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Int32 JJOKCLJEFMM(::System::Int32 PHKKGKOGJCD, ::System::Int32 IAOBDJMPINF)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + KOOGAFEJIOP_JJOKCLJEFMM_OFFSET))(this, PHKKGKOGJCD, IAOBDJMPINF);
	}
};
