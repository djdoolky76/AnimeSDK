#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ADEJMPCEHLH.h"

class FNFOLFDMCDO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define FCNBCLFEJNK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x19040CB0)
#define FCNBCLFEJNK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x19040F40)
#define FCNBCLFEJNK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x19040EC0)
#define FCNBCLFEJNK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x19040FE0)
#define FCNBCLFEJNK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x19040C70)
#define FCNBCLFEJNK__CTOR_OFFSET UNITYSDK_OFFSET(0x19040F90)

inline static constexpr unsigned int FCNBCLFEJNK_TypeDefinitionIndex = 13638;

class FCNBCLFEJNK
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::ADEJMPCEHLH KCEHKENCMFF; // 0x30
	::Il2CppArray<::FNFOLFDMCDO*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCNBCLFEJNK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCNBCLFEJNK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FCNBCLFEJNK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCNBCLFEJNK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCNBCLFEJNK_HLAKNAIHFME_OFFSET))(this);
	}

	::FNFOLFDMCDO* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::FNFOLFDMCDO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FCNBCLFEJNK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
