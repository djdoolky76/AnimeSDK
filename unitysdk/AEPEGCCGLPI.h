#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PPEBCLDINPK.h"

class DAFBIBOHJOD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define AEPEGCCGLPI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x19096BC0)
#define AEPEGCCGLPI_GGGCGOAKBAK_OFFSET UNITYSDK_OFFSET(0x19096EF0)
#define AEPEGCCGLPI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x19096E50)
#define AEPEGCCGLPI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x19096DD0)
#define AEPEGCCGLPI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x19096B80)
#define AEPEGCCGLPI__CTOR_OFFSET UNITYSDK_OFFSET(0x19096EA0)

inline static constexpr unsigned int AEPEGCCGLPI_TypeDefinitionIndex = 16175;

class AEPEGCCGLPI
{
public:
	::PPEBCLDINPK KCEHKENCMFF; // 0x20
	::Il2CppArray<::DAFBIBOHJOD*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEPEGCCGLPI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AEPEGCCGLPI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AEPEGCCGLPI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEPEGCCGLPI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEPEGCCGLPI_HLAKNAIHFME_OFFSET))(this);
	}

	::DAFBIBOHJOD* GGGCGOAKBAK(::System::Int32 NPEBDKCKMOI)
	{
		return ((::DAFBIBOHJOD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AEPEGCCGLPI_GGGCGOAKBAK_OFFSET))(this, NPEBDKCKMOI);
	}
};
