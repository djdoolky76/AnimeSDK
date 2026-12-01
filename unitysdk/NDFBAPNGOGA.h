#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AMAHFEPKJKD;
class JKKPCJJIEAM;
class MIOGNAAPDFA;
class PAKIGLJBHDI;

#define NDFBAPNGOGA_FHFNAEGIFJL_OFFSET UNITYSDK_OFFSET(0x16EFA450)
#define NDFBAPNGOGA_JJNPLGNOOGP_OFFSET UNITYSDK_OFFSET(0x16EFA4D0)
#define NDFBAPNGOGA_KKOAEACGOFE_OFFSET UNITYSDK_OFFSET(0x16EFA6A0)
#define NDFBAPNGOGA_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x16EFA780)
#define NDFBAPNGOGA__CTOR_OFFSET UNITYSDK_OFFSET(0x16EFA440)

inline static constexpr unsigned int NDFBAPNGOGA_TypeDefinitionIndex = 90220;

class NDFBAPNGOGA : public ::System::Object
{
public:
	::AMAHFEPKJKD* GABDMMCADFH; // 0x10
	::PAKIGLJBHDI* GLLNKPPCFHE; // 0x18
	::MIOGNAAPDFA* INDMHKMMADH; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDFBAPNGOGA__CTOR_OFFSET))(this);
	}

	::System::Boolean FHFNAEGIFJL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NDFBAPNGOGA_FHFNAEGIFJL_OFFSET))(this);
	}

	::System::Void JJNPLGNOOGP(::JKKPCJJIEAM* CLGHAIAHPEC)
	{
		return ((::System::Void(*)(::PVOID, ::JKKPCJJIEAM*))((::PBYTE)hIl2Cpp + NDFBAPNGOGA_JJNPLGNOOGP_OFFSET))(this, CLGHAIAHPEC);
	}

	::System::Void KKOAEACGOFE(::JKKPCJJIEAM* CLGHAIAHPEC)
	{
		return ((::System::Void(*)(::PVOID, ::JKKPCJJIEAM*))((::PBYTE)hIl2Cpp + NDFBAPNGOGA_KKOAEACGOFE_OFFSET))(this, CLGHAIAHPEC);
	}

	::System::Boolean PFNHGPFCJCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NDFBAPNGOGA_PFNHGPFCJCD_OFFSET))(this);
	}
};
