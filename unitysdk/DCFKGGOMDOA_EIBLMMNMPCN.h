#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define DCFKGGOMDOA_EIBLMMNMPCN_FCPFNLHDLLO_OFFSET UNITYSDK_OFFSET(0x15B9D740)
#define DCFKGGOMDOA_EIBLMMNMPCN_LNDCOCGOEPO_OFFSET UNITYSDK_OFFSET(0x15B9D730)
#define DCFKGGOMDOA_EIBLMMNMPCN__CTOR_OFFSET UNITYSDK_OFFSET(0x15B9D720)

inline static constexpr unsigned int DCFKGGOMDOA_EIBLMMNMPCN_TypeDefinitionIndex = 68187;

class DCFKGGOMDOA_EIBLMMNMPCN : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::System::Action* HCJBPBDEPJK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCFKGGOMDOA_EIBLMMNMPCN__CTOR_OFFSET))(this);
	}

	::System::Void LNDCOCGOEPO(::CAJPOMFEFDH* CIDFPCOCMJL)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DCFKGGOMDOA_EIBLMMNMPCN_LNDCOCGOEPO_OFFSET))(this, CIDFPCOCMJL);
	}

	::System::Void FCPFNLHDLLO(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DCFKGGOMDOA_EIBLMMNMPCN_FCPFNLHDLLO_OFFSET))(this, CEJDBPLDPBK);
	}
};
