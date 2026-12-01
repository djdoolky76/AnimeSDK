#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENLFGHDEJCK.h"

class EBODBDBGMHN;
class LCPLAMCABAJ;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IPFGANAGMCJ_EHNLOHPHEMC_OFFSET UNITYSDK_OFFSET(0x1CB9D830)
#define IPFGANAGMCJ_GMAGFNJJLIG_OFFSET UNITYSDK_OFFSET(0x1CB9D8A0)
#define IPFGANAGMCJ_KDFJBPKFFHM_OFFSET UNITYSDK_OFFSET(0x1CB9D290)
#define IPFGANAGMCJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB9D200)

inline static constexpr unsigned int IPFGANAGMCJ_TypeDefinitionIndex = 14823;

class IPFGANAGMCJ : public ::ENLFGHDEJCK
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* IJAKAADCLPB; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPFGANAGMCJ__CTOR_OFFSET))(this);
	}

	::System::Void KDFJBPKFFHM(::LCPLAMCABAJ* NBDKIGEDLNN)
	{
		return ((::System::Void(*)(::PVOID, ::LCPLAMCABAJ*))((::PBYTE)hIl2Cpp + IPFGANAGMCJ_KDFJBPKFFHM_OFFSET))(this, NBDKIGEDLNN);
	}

	::System::Void EHNLOHPHEMC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPFGANAGMCJ_EHNLOHPHEMC_OFFSET))(this);
	}

	::EBODBDBGMHN* GMAGFNJJLIG(::System::Int32 LCEPGOEFNCI, ::System::Int32 PKHKPBLHCIE)
	{
		return ((::EBODBDBGMHN*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + IPFGANAGMCJ_GMAGFNJJLIG_OFFSET))(this, LCEPGOEFNCI, PKHKPBLHCIE);
	}
};
