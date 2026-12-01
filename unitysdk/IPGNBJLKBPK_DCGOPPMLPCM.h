#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FNCAJPKKGHO;
class GIDAHBECALB;

#define IPGNBJLKBPK_DCGOPPMLPCM_KDKBICCHGGJ_OFFSET UNITYSDK_OFFSET(0x19C1E8C0)
#define IPGNBJLKBPK_DCGOPPMLPCM__CTOR_OFFSET UNITYSDK_OFFSET(0x19C1E8B0)

inline static constexpr unsigned int IPGNBJLKBPK_DCGOPPMLPCM_TypeDefinitionIndex = 69151;

class IPGNBJLKBPK_DCGOPPMLPCM : public ::System::Object
{
public:
	::FNCAJPKKGHO* MOIMEAFDJHG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPGNBJLKBPK_DCGOPPMLPCM__CTOR_OFFSET))(this);
	}

	::GIDAHBECALB* KDKBICCHGGJ()
	{
		return ((::GIDAHBECALB*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPGNBJLKBPK_DCGOPPMLPCM_KDKBICCHGGJ_OFFSET))(this);
	}
};
