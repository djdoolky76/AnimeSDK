#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/COBKDLGKGOH.h"

class EEHOJLMPCHG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define OAPKKAFOMLO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1BB93AE0)
#define OAPKKAFOMLO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1BB93D70)
#define OAPKKAFOMLO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1BB93CF0)
#define OAPKKAFOMLO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1BB93E10)
#define OAPKKAFOMLO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1BB93AA0)
#define OAPKKAFOMLO__CTOR_OFFSET UNITYSDK_OFFSET(0x1BB93DC0)

inline static constexpr unsigned int OAPKKAFOMLO_TypeDefinitionIndex = 9459;

class OAPKKAFOMLO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::COBKDLGKGOH KCEHKENCMFF; // 0x28
	::Il2CppArray<::EEHOJLMPCHG*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAPKKAFOMLO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OAPKKAFOMLO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OAPKKAFOMLO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAPKKAFOMLO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAPKKAFOMLO_HLAKNAIHFME_OFFSET))(this);
	}

	::EEHOJLMPCHG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::EEHOJLMPCHG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OAPKKAFOMLO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
