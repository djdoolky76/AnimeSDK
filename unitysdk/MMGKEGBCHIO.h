#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LBBKMICDBCP.h"
#include "unitysdk/System/Object.h"

#define MMGKEGBCHIO_GNDPJNPIOOP_OFFSET UNITYSDK_OFFSET(0x159D51C0)

inline static constexpr unsigned int MMGKEGBCHIO_TypeDefinitionIndex = 67176;

class MMGKEGBCHIO : public ::System::Object
{
public:
	static ::System::Boolean GNDPJNPIOOP(::System::Int32 KIIBMJHNODP, ::LBBKMICDBCP& OJFHMAPCFMC)
	{
		return ((::System::Boolean(*)(::System::Int32, ::LBBKMICDBCP&))((::PBYTE)hIl2Cpp + MMGKEGBCHIO_GNDPJNPIOOP_OFFSET))(KIIBMJHNODP, OJFHMAPCFMC);
	}
};
