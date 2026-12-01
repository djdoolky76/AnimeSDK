#pragma once
#include "unitysdk/unitysdk.h"

class KOGFHPBHJLL;
class MMBBJPKNCOJ;
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define BCCMDBCAOJN_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x18169C90)
#define BCCMDBCAOJN_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x18169850)
#define BCCMDBCAOJN_IOKGLBENFCP_OFFSET UNITYSDK_OFFSET(0x18169C10)
#define BCCMDBCAOJN__CTOR_OFFSET UNITYSDK_OFFSET(0x18169840)

inline static constexpr unsigned int BCCMDBCAOJN_TypeDefinitionIndex = 59009;

class BCCMDBCAOJN
{
public:
	::System::Void _ctor(::KOGFHPBHJLL* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::KOGFHPBHJLL*))((::PBYTE)hIl2Cpp + BCCMDBCAOJN__CTOR_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void ICIGKKOPOGM(::MMBBJPKNCOJ* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MMBBJPKNCOJ*))((::PBYTE)hIl2Cpp + BCCMDBCAOJN_ICIGKKOPOGM_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Collections::Generic::IEnumerator_1<::System::Single>* IOKGLBENFCP()
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCCMDBCAOJN_IOKGLBENFCP_OFFSET))(this);
	}

	::System::Void DJMPFDMLMIA(::MMBBJPKNCOJ* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MMBBJPKNCOJ*))((::PBYTE)hIl2Cpp + BCCMDBCAOJN_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}
};
