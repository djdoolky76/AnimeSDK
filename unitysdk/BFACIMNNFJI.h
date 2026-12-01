#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CGHPBKNKOAP.h"

class CEKJAIEAODG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define BFACIMNNFJI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x174D5F60)
#define BFACIMNNFJI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x174D61F0)
#define BFACIMNNFJI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x174D6170)
#define BFACIMNNFJI_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x174D6290)
#define BFACIMNNFJI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x174D5F20)
#define BFACIMNNFJI__CTOR_OFFSET UNITYSDK_OFFSET(0x174D6240)

inline static constexpr unsigned int BFACIMNNFJI_TypeDefinitionIndex = 16476;

class BFACIMNNFJI
{
public:
	::CGHPBKNKOAP KCEHKENCMFF; // 0x20
	::Il2CppArray<::CEKJAIEAODG*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFACIMNNFJI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFACIMNNFJI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BFACIMNNFJI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFACIMNNFJI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFACIMNNFJI_HLAKNAIHFME_OFFSET))(this);
	}

	::CEKJAIEAODG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CEKJAIEAODG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BFACIMNNFJI_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
