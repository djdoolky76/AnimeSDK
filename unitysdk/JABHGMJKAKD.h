#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENGIHJAPLFE.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define JABHGMJKAKD_DBPPCJOBFKC_OFFSET UNITYSDK_OFFSET(0x1485BC30)
#define JABHGMJKAKD_DGDABHABCMP_OFFSET UNITYSDK_OFFSET(0x1485BB00)
#define JABHGMJKAKD_MHGIDGOENNI_OFFSET UNITYSDK_OFFSET(0x1485BBE0)
#define JABHGMJKAKD__CTOR_OFFSET UNITYSDK_OFFSET(0x1485BAC0)

inline static constexpr unsigned int JABHGMJKAKD_TypeDefinitionIndex = 40555;

class JABHGMJKAKD : public ::ENGIHJAPLFE
{
public:
	::System::Func_2<::System::Single, ::System::Boolean>* HGIHKAMDCAO; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JABHGMJKAKD__CTOR_OFFSET))(this);
	}

	::System::Void DGDABHABCMP(::System::Single HILCHFMJCHO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JABHGMJKAKD_DGDABHABCMP_OFFSET))(this, HILCHFMJCHO);
	}

	::System::Void MHGIDGOENNI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JABHGMJKAKD_MHGIDGOENNI_OFFSET))(this);
	}

	::System::Void DBPPCJOBFKC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JABHGMJKAKD_DBPPCJOBFKC_OFFSET))(this);
	}
};
