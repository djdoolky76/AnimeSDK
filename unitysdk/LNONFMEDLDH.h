#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KIAHFMGPJPD.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define LNONFMEDLDH_ACINDEABGDD_OFFSET UNITYSDK_OFFSET(0x89A790)
#define LNONFMEDLDH_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x89A680)
#define LNONFMEDLDH_FPFOFGOBFDM_OFFSET UNITYSDK_OFFSET(0x89A670)
#define LNONFMEDLDH_JENADDNAGDH_OFFSET UNITYSDK_OFFSET(0x89A600)
#define LNONFMEDLDH_KMGDDFDAKLJ_OFFSET UNITYSDK_OFFSET(0x89A570)
#define LNONFMEDLDH_NAHBLNKIHIK_OFFSET UNITYSDK_OFFSET(0x89A660)
#define LNONFMEDLDH_NKGELMOKEJH_OFFSET UNITYSDK_OFFSET(0x89A580)
#define LNONFMEDLDH_POPLGDIOJLN_OFFSET UNITYSDK_OFFSET(0x89A700)
#define LNONFMEDLDH_TOSTRING_OFFSET UNITYSDK_OFFSET(0x89A560)

inline static constexpr unsigned int LNONFMEDLDH_TypeDefinitionIndex = 69509;

struct alignas(8) LNONFMEDLDH
{
	::Il2CppArray<::KIAHFMGPJPD>* JDNIPDIBADP; // 0x10

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LNONFMEDLDH_TOSTRING_OFFSET))(this);
	}

	::System::Boolean KMGDDFDAKLJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LNONFMEDLDH_KMGDDFDAKLJ_OFFSET))(this);
	}

	::System::Void NKGELMOKEJH(::System::Int32 IGDADEKCFMG, ::KIAHFMGPJPD FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::KIAHFMGPJPD))((::PBYTE)hIl2Cpp + LNONFMEDLDH_NKGELMOKEJH_OFFSET))(this, IGDADEKCFMG, FEJGHKDKIIL);
	}

	::System::Boolean JENADDNAGDH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LNONFMEDLDH_JENADDNAGDH_OFFSET))(this);
	}

	::System::Boolean NAHBLNKIHIK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LNONFMEDLDH_NAHBLNKIHIK_OFFSET))(this);
	}

	::System::Boolean FPFOFGOBFDM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LNONFMEDLDH_FPFOFGOBFDM_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LNONFMEDLDH_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Void POPLGDIOJLN(::System::Int32 FEBOEAIFHGP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LNONFMEDLDH_POPLGDIOJLN_OFFSET))(this, FEBOEAIFHGP);
	}

	::System::Boolean ACINDEABGDD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LNONFMEDLDH_ACINDEABGDD_OFFSET))(this);
	}
};
