#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGHIIDNPMKL.h"
#include "unitysdk/System/Object.h"

class EFJPFLGAIOE;
namespace System { class Action; }

#define PAEGGCJNPLK_AKNEHEBKKKP_OFFSET UNITYSDK_OFFSET(0x143FDAA0)
#define PAEGGCJNPLK_MPDCHPAHNOC_OFFSET UNITYSDK_OFFSET(0x143FDB20)
#define PAEGGCJNPLK_SYSTEM_ICOMPARABLE_MOLEMOLE_BATTLE_OPENCAMERASHOTBANNERREQUEST__COMPARETO_OFFSET UNITYSDK_OFFSET(0x143FDA40)
#define PAEGGCJNPLK__CCTOR_OFFSET UNITYSDK_OFFSET(0x143FDA90)
#define PAEGGCJNPLK__CTOR_OFFSET UNITYSDK_OFFSET(0x143FDA70)

inline static constexpr unsigned int PAEGGCJNPLK_TypeDefinitionIndex = 86855;

class PAEGGCJNPLK : public ::System::Object
{
public:
	static ::System::Int64* StaticGet_GPLAPGFFCPB()
	{
		return (::System::Int64*)Il2CppClass::FromTypeDefinitionIndex(PAEGGCJNPLK_TypeDefinitionIndex)->GetStaticField(0x15650);
	}
	::AGHIIDNPMKL AHBPOIOIODA; // 0x10
	::System::Action* NEAKFAMGBCM; // 0x28
	::System::Int64 BPNIAMKGAAB; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAEGGCJNPLK__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PAEGGCJNPLK__CCTOR_OFFSET))();
	}

	::System::Int32 System_IComparable_MoleMole_Battle_OpenCameraShotBannerRequest__CompareTo(::PAEGGCJNPLK* AKKLNKEOECJ)
	{
		return ((::System::Int32(*)(::PVOID, ::PAEGGCJNPLK*))((::PBYTE)hIl2Cpp + PAEGGCJNPLK_SYSTEM_ICOMPARABLE_MOLEMOLE_BATTLE_OPENCAMERASHOTBANNERREQUEST__COMPARETO_OFFSET))(this, AKKLNKEOECJ);
	}

	::EFJPFLGAIOE* AKNEHEBKKKP()
	{
		return ((::EFJPFLGAIOE*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAEGGCJNPLK_AKNEHEBKKKP_OFFSET))(this);
	}

	::System::Boolean MPDCHPAHNOC(::EFJPFLGAIOE* KGKAIGEIEGH)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFJPFLGAIOE*))((::PBYTE)hIl2Cpp + PAEGGCJNPLK_MPDCHPAHNOC_OFFSET))(this, KGKAIGEIEGH);
	}
};
