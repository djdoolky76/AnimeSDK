#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NJLEKJPIKEK.h"

class BFFNLDKAJEL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FJONIOJHPKL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x168C00A0)
#define FJONIOJHPKL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x168C0260)
#define FJONIOJHPKL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x168C0250)
#define FJONIOJHPKL_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x168C02D0)
#define FJONIOJHPKL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x168C0060)
#define FJONIOJHPKL__CTOR_OFFSET UNITYSDK_OFFSET(0x168C02B0)

inline static constexpr unsigned int FJONIOJHPKL_TypeDefinitionIndex = 17182;

class FJONIOJHPKL
{
public:
	::NJLEKJPIKEK KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::BFFNLDKAJEL*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJONIOJHPKL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FJONIOJHPKL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FJONIOJHPKL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJONIOJHPKL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJONIOJHPKL_HLAKNAIHFME_OFFSET))(this);
	}

	::BFFNLDKAJEL* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::BFFNLDKAJEL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FJONIOJHPKL_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
