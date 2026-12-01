#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MLONLIIIENF.h"

class GKFIMECGNED;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define FFLNFIADLLC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x19043D60)
#define FFLNFIADLLC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x19043FF0)
#define FFLNFIADLLC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x19043F70)
#define FFLNFIADLLC_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x19044090)
#define FFLNFIADLLC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x19043D20)
#define FFLNFIADLLC__CTOR_OFFSET UNITYSDK_OFFSET(0x19044040)

inline static constexpr unsigned int FFLNFIADLLC_TypeDefinitionIndex = 15914;

class FFLNFIADLLC
{
public:
	::Il2CppArray<::GKFIMECGNED*>* LHGKCHCNPEH; // 0x20
	::MLONLIIIENF KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFLNFIADLLC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFLNFIADLLC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FFLNFIADLLC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFLNFIADLLC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFLNFIADLLC_HLAKNAIHFME_OFFSET))(this);
	}

	::GKFIMECGNED* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GKFIMECGNED*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FFLNFIADLLC_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
