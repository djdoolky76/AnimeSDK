#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENGIHJAPLFE.h"

namespace System { class Action; }

#define PPPCGHBKNCN_DBPPCJOBFKC_OFFSET UNITYSDK_OFFSET(0x153C3FF0)
#define PPPCGHBKNCN_DGDABHABCMP_OFFSET UNITYSDK_OFFSET(0x153C3EB0)
#define PPPCGHBKNCN_MHGIDGOENNI_OFFSET UNITYSDK_OFFSET(0x153C3F70)
#define PPPCGHBKNCN__CTOR_OFFSET UNITYSDK_OFFSET(0x1538DF40)

inline static constexpr unsigned int PPPCGHBKNCN_TypeDefinitionIndex = 73167;

class PPPCGHBKNCN : public ::ENGIHJAPLFE
{
public:
	::System::Action* POGNEOKMPNB; // 0x40
	::System::Single EGJIAAKIABO; // 0x48

	::System::Void _ctor(::System::Single NGOCPEOMMPJ, ::System::Action* EDKAABDBFPM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Action*))((::PBYTE)hIl2Cpp + PPPCGHBKNCN__CTOR_OFFSET))(this, NGOCPEOMMPJ, EDKAABDBFPM);
	}

	::System::Void DGDABHABCMP(::System::Single HILCHFMJCHO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PPPCGHBKNCN_DGDABHABCMP_OFFSET))(this, HILCHFMJCHO);
	}

	::System::Void MHGIDGOENNI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPPCGHBKNCN_MHGIDGOENNI_OFFSET))(this);
	}

	::System::Void DBPPCJOBFKC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPPCGHBKNCN_DBPPCJOBFKC_OFFSET))(this);
	}
};
