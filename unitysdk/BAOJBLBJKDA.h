#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ODDNBGCGDPC.h"

class JGOCPFGOFCB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define BAOJBLBJKDA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x174D46B0)
#define BAOJBLBJKDA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x174D4940)
#define BAOJBLBJKDA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x174D48C0)
#define BAOJBLBJKDA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x174D49E0)
#define BAOJBLBJKDA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x174D4670)
#define BAOJBLBJKDA__CTOR_OFFSET UNITYSDK_OFFSET(0x174D4990)

inline static constexpr unsigned int BAOJBLBJKDA_TypeDefinitionIndex = 16984;

class BAOJBLBJKDA
{
public:
	::ODDNBGCGDPC KCEHKENCMFF; // 0x20
	::Il2CppArray<::JGOCPFGOFCB*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAOJBLBJKDA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BAOJBLBJKDA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BAOJBLBJKDA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAOJBLBJKDA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAOJBLBJKDA_HLAKNAIHFME_OFFSET))(this);
	}

	::JGOCPFGOFCB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::JGOCPFGOFCB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BAOJBLBJKDA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
