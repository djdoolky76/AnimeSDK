#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DALLPECOLND;
class NMPKECEILJG;

#define NMPKECEILJG_MAFGMEIKAHB_INNKFKDOEED_OFFSET UNITYSDK_OFFSET(0x1FEA2940)
#define NMPKECEILJG_MAFGMEIKAHB__CTOR_OFFSET UNITYSDK_OFFSET(0x1FEA2930)

inline static constexpr unsigned int NMPKECEILJG_MAFGMEIKAHB_TypeDefinitionIndex = 98367;

class NMPKECEILJG_MAFGMEIKAHB : public ::System::Object
{
public:
	::NMPKECEILJG* FNBOEMNMCMG; // 0x10
	::System::Single JIFKLPMPILA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMPKECEILJG_MAFGMEIKAHB__CTOR_OFFSET))(this);
	}

	::System::Void INNKFKDOEED(::DALLPECOLND* DDDPJMMBBFI)
	{
		return ((::System::Void(*)(::PVOID, ::DALLPECOLND*))((::PBYTE)hIl2Cpp + NMPKECEILJG_MAFGMEIKAHB_INNKFKDOEED_OFFSET))(this, DDDPJMMBBFI);
	}
};
