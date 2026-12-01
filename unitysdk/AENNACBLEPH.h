#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OHABDGMGNPF.h"

class BKBCOEIPFKE;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AENNACBLEPH_AABFCIAOIFF_OFFSET UNITYSDK_OFFSET(0x179B0F20)
#define AENNACBLEPH_APFIJALICOK_OFFSET UNITYSDK_OFFSET(0x179B0DB0)
#define AENNACBLEPH_CDKGGOMHFIL_OFFSET UNITYSDK_OFFSET(0x179B15A0)
#define AENNACBLEPH_DBPPCJOBFKC_OFFSET UNITYSDK_OFFSET(0x179B1510)
#define AENNACBLEPH_HGIHKAMDCAO_OFFSET UNITYSDK_OFFSET(0x179B1090)
#define AENNACBLEPH_INACFCFOCIB_OFFSET UNITYSDK_OFFSET(0x179B1470)
#define AENNACBLEPH_MHGIDGOENNI_OFFSET UNITYSDK_OFFSET(0x179B1300)
#define AENNACBLEPH__CTOR_OFFSET UNITYSDK_OFFSET(0x179B0DC0)

inline static constexpr unsigned int AENNACBLEPH_TypeDefinitionIndex = 89121;

class AENNACBLEPH : public ::OHABDGMGNPF
{
public:
	::System::Collections::Generic::List_1<::System::Double>* LENOFMIBFEA; // 0x48

	::System::Void _ctor(::BKBCOEIPFKE* JBKDLKNLKID)
	{
		return ((::System::Void(*)(::PVOID, ::BKBCOEIPFKE*))((::PBYTE)hIl2Cpp + AENNACBLEPH__CTOR_OFFSET))(this, JBKDLKNLKID);
	}

	::System::Boolean APFIJALICOK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AENNACBLEPH_APFIJALICOK_OFFSET))(this);
	}

	::System::Void AABFCIAOIFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AENNACBLEPH_AABFCIAOIFF_OFFSET))(this);
	}

	::System::Void HGIHKAMDCAO(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AENNACBLEPH_HGIHKAMDCAO_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void MHGIDGOENNI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AENNACBLEPH_MHGIDGOENNI_OFFSET))(this);
	}

	::System::Void INACFCFOCIB(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AENNACBLEPH_INACFCFOCIB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void DBPPCJOBFKC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AENNACBLEPH_DBPPCJOBFKC_OFFSET))(this);
	}

	::System::Void CDKGGOMHFIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AENNACBLEPH_CDKGGOMHFIL_OFFSET))(this);
	}
};
