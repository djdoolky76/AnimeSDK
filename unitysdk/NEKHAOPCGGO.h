#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FPJAEKFCKLO.h"

class HCHPBPGPIPB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define NEKHAOPCGGO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D24F160)
#define NEKHAOPCGGO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D24F3F0)
#define NEKHAOPCGGO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D24F370)
#define NEKHAOPCGGO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D24F490)
#define NEKHAOPCGGO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D24F120)
#define NEKHAOPCGGO__CTOR_OFFSET UNITYSDK_OFFSET(0x1D24F440)

inline static constexpr unsigned int NEKHAOPCGGO_TypeDefinitionIndex = 11660;

class NEKHAOPCGGO
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::FPJAEKFCKLO KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::HCHPBPGPIPB*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEKHAOPCGGO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEKHAOPCGGO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NEKHAOPCGGO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEKHAOPCGGO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEKHAOPCGGO_HLAKNAIHFME_OFFSET))(this);
	}

	::HCHPBPGPIPB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HCHPBPGPIPB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NEKHAOPCGGO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
