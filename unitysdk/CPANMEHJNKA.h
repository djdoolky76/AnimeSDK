#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DKNCPNDIANM.h"

class MAJOACGCPFK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define CPANMEHJNKA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1528FD00)
#define CPANMEHJNKA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x15290060)
#define CPANMEHJNKA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1528FFE0)
#define CPANMEHJNKA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x15290100)
#define CPANMEHJNKA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1528FCC0)
#define CPANMEHJNKA__CTOR_OFFSET UNITYSDK_OFFSET(0x152900B0)

inline static constexpr unsigned int CPANMEHJNKA_TypeDefinitionIndex = 14036;

class CPANMEHJNKA
{
public:
	::DKNCPNDIANM KCEHKENCMFF; // 0x20
	::Il2CppArray<::MAJOACGCPFK*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPANMEHJNKA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CPANMEHJNKA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CPANMEHJNKA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPANMEHJNKA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPANMEHJNKA_HLAKNAIHFME_OFFSET))(this);
	}

	::MAJOACGCPFK* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MAJOACGCPFK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CPANMEHJNKA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
