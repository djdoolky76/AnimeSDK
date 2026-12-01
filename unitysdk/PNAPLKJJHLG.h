#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PCNEAJLIOPI.h"

class FOCNDJJJGLF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define PNAPLKJJHLG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D26F1C0)
#define PNAPLKJJHLG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D26F450)
#define PNAPLKJJHLG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D26F3D0)
#define PNAPLKJJHLG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D26F180)
#define PNAPLKJJHLG__CTOR_OFFSET UNITYSDK_OFFSET(0x1D26F130)

inline static constexpr unsigned int PNAPLKJJHLG_TypeDefinitionIndex = 14488;

class PNAPLKJJHLG
{
public:
	::PCNEAJLIOPI KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::FOCNDJJJGLF*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNAPLKJJHLG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNAPLKJJHLG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PNAPLKJJHLG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNAPLKJJHLG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNAPLKJJHLG_HLAKNAIHFME_OFFSET))(this);
	}
};
