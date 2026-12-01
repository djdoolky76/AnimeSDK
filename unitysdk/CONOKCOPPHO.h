#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DKPKGMHFIMJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define CONOKCOPPHO_AJLIMGMBDPO_OFFSET UNITYSDK_OFFSET(0x103F3670)
#define CONOKCOPPHO_DGHJHKPAOGM_OFFSET UNITYSDK_OFFSET(0x103F3710)
#define CONOKCOPPHO_MFMPCAEKCPA_OFFSET UNITYSDK_OFFSET(0x103F37D0)
#define CONOKCOPPHO_OHJBHLIOFCF_OFFSET UNITYSDK_OFFSET(0x103F3840)
#define CONOKCOPPHO__CTOR_OFFSET UNITYSDK_OFFSET(0x103F3780)

inline static constexpr unsigned int CONOKCOPPHO_TypeDefinitionIndex = 89786;

class CONOKCOPPHO : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIGOGLBMLMG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CONOKCOPPHO__CTOR_OFFSET))(this);
	}

	::System::Boolean AJLIMGMBDPO(::DKPKGMHFIMJ* AHIDCPHCPKL, ::System::Int32& GJBACGIIKKD)
	{
		return ((::System::Boolean(*)(::PVOID, ::DKPKGMHFIMJ*, ::System::Int32&))((::PBYTE)hIl2Cpp + CONOKCOPPHO_AJLIMGMBDPO_OFFSET))(this, AHIDCPHCPKL, GJBACGIIKKD);
	}

	::System::String* DGHJHKPAOGM(::DKPKGMHFIMJ* AHIDCPHCPKL, ::System::Int32& GJBACGIIKKD)
	{
		return ((::System::String*(*)(::PVOID, ::DKPKGMHFIMJ*, ::System::Int32&))((::PBYTE)hIl2Cpp + CONOKCOPPHO_DGHJHKPAOGM_OFFSET))(this, AHIDCPHCPKL, GJBACGIIKKD);
	}

	::System::Void MFMPCAEKCPA(::System::Int32 LKIAPCNDJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CONOKCOPPHO_MFMPCAEKCPA_OFFSET))(this, LKIAPCNDJEJ);
	}

	::System::Void OHJBHLIOFCF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CONOKCOPPHO_OHJBHLIOFCF_OFFSET))(this);
	}
};
