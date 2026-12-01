#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HEEDGOCPJLF_DDHICBOLMHK;
class PGDCEPOGNID;

#define HEEDGOCPJLF_AFLCJHMIFAC_LIMIDHOBLAJ_OFFSET UNITYSDK_OFFSET(0x13030AA0)
#define HEEDGOCPJLF_AFLCJHMIFAC__CTOR_OFFSET UNITYSDK_OFFSET(0x13030A90)

inline static constexpr unsigned int HEEDGOCPJLF_AFLCJHMIFAC_TypeDefinitionIndex = 82106;

class HEEDGOCPJLF_AFLCJHMIFAC : public ::System::Object
{
public:
	::PGDCEPOGNID* GNLLDANNBDK; // 0x10
	::HEEDGOCPJLF_DDHICBOLMHK* JOKIHLJDNPP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEEDGOCPJLF_AFLCJHMIFAC__CTOR_OFFSET))(this);
	}

	::System::Void LIMIDHOBLAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEEDGOCPJLF_AFLCJHMIFAC_LIMIDHOBLAJ_OFFSET))(this);
	}
};
