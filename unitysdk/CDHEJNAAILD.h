#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MNAGDKLJNFF.h"
#include "unitysdk/PCINCHMPNJD.h"
#include "unitysdk/Share/ESwitchType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define CDHEJNAAILD_CPFPKNOGEJH_OFFSET UNITYSDK_OFFSET(0x1836BE40)
#define CDHEJNAAILD_GACALCNLKIE_OFFSET UNITYSDK_OFFSET(0x1836BF70)
#define CDHEJNAAILD_HKEHFMBLGCL_OFFSET UNITYSDK_OFFSET(0x1836BD50)
#define CDHEJNAAILD__CTOR_OFFSET UNITYSDK_OFFSET(0x1836BC80)

inline static constexpr unsigned int CDHEJNAAILD_TypeDefinitionIndex = 69130;

class CDHEJNAAILD : public ::MNAGDKLJNFF
{
public:
	::System::Collections::Generic::HashSet_1<::Share::ESwitchType>* KGABAMKLNJI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDHEJNAAILD__CTOR_OFFSET))(this);
	}

	static ::System::String* HKEHFMBLGCL()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + CDHEJNAAILD_HKEHFMBLGCL_OFFSET))();
	}

	::System::Boolean CPFPKNOGEJH(::PCINCHMPNJD EDLHIBBHHIK)
	{
		return ((::System::Boolean(*)(::PVOID, ::PCINCHMPNJD))((::PBYTE)hIl2Cpp + CDHEJNAAILD_CPFPKNOGEJH_OFFSET))(this, EDLHIBBHHIK);
	}

	static ::System::Void GACALCNLKIE()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CDHEJNAAILD_GACALCNLKIE_OFFSET))();
	}
};
