#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NMOFACBHHGF.h"

class KGACGPDKPCG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define KKMDJDHMAMA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1891B100)
#define KKMDJDHMAMA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1891B390)
#define KKMDJDHMAMA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1891B310)
#define KKMDJDHMAMA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1891B430)
#define KKMDJDHMAMA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1891B0C0)
#define KKMDJDHMAMA__CTOR_OFFSET UNITYSDK_OFFSET(0x1891B3E0)

inline static constexpr unsigned int KKMDJDHMAMA_TypeDefinitionIndex = 16613;

class KKMDJDHMAMA
{
public:
	::Il2CppArray<::KGACGPDKPCG*>* LHGKCHCNPEH; // 0x20
	::NMOFACBHHGF KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKMDJDHMAMA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKMDJDHMAMA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KKMDJDHMAMA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKMDJDHMAMA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKMDJDHMAMA_HLAKNAIHFME_OFFSET))(this);
	}

	::KGACGPDKPCG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::KGACGPDKPCG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KKMDJDHMAMA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
