#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JFJPGBNKCND;

#define JFJPGBNKCND_JLAHFIGLPNN_MNIIMBIDCLG_OFFSET UNITYSDK_OFFSET(0x19ED9850)
#define JFJPGBNKCND_JLAHFIGLPNN__CTOR_OFFSET UNITYSDK_OFFSET(0x19ED9840)

inline static constexpr unsigned int JFJPGBNKCND_JLAHFIGLPNN_TypeDefinitionIndex = 96349;

class JFJPGBNKCND_JLAHFIGLPNN : public ::System::Object
{
public:
	::JFJPGBNKCND* FNBOEMNMCMG; // 0x10
	::System::UInt32 MOAOGEFJOHE; // 0x18
	::System::UInt32 JPDJDMDLIGI; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFJPGBNKCND_JLAHFIGLPNN__CTOR_OFFSET))(this);
	}

	::System::Void MNIIMBIDCLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFJPGBNKCND_JLAHFIGLPNN_MNIIMBIDCLG_OFFSET))(this);
	}
};
