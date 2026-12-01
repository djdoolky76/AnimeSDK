#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BFHBCPKGJEG.h"

class NJEDLHNDIOG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define GKCAJNIHKAJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1693B1A0)
#define GKCAJNIHKAJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1693B430)
#define GKCAJNIHKAJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1693B3B0)
#define GKCAJNIHKAJ_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1693B4D0)
#define GKCAJNIHKAJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1693B160)
#define GKCAJNIHKAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1693B480)

inline static constexpr unsigned int GKCAJNIHKAJ_TypeDefinitionIndex = 17452;

class GKCAJNIHKAJ
{
public:
	::BFHBCPKGJEG KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::NJEDLHNDIOG*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKCAJNIHKAJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKCAJNIHKAJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GKCAJNIHKAJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKCAJNIHKAJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKCAJNIHKAJ_HLAKNAIHFME_OFFSET))(this);
	}

	::NJEDLHNDIOG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NJEDLHNDIOG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GKCAJNIHKAJ_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
