#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BCELDHGNELH_KKCNCELNBEP;

#define BCELDHGNELH_CHIAIKDMJIM_DMFGPKOJADN_OFFSET UNITYSDK_OFFSET(0x179F7CF0)
#define BCELDHGNELH_CHIAIKDMJIM__CTOR_OFFSET UNITYSDK_OFFSET(0x179F7CE0)

inline static constexpr unsigned int BCELDHGNELH_CHIAIKDMJIM_TypeDefinitionIndex = 45569;

class BCELDHGNELH_CHIAIKDMJIM : public ::System::Object
{
public:
	::System::Int32 GAOKKAEKNOE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCELDHGNELH_CHIAIKDMJIM__CTOR_OFFSET))(this);
	}

	::System::Boolean DMFGPKOJADN(::BCELDHGNELH_KKCNCELNBEP* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::BCELDHGNELH_KKCNCELNBEP*))((::PBYTE)hIl2Cpp + BCELDHGNELH_CHIAIKDMJIM_DMFGPKOJADN_OFFSET))(this, CLNKAKKJGIA);
	}
};
