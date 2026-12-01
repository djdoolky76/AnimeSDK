#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MLDEMNNKBLL_CEAOPEJKJAL.h"
#include "unitysdk/System/Object.h"

class CAFEGFNNNGP;
class MLDEMNNKBLL_HOCLNINHAGA;

#define CAFEGFNNNGP_DBPEPABGBFD_DISPOSE_OFFSET UNITYSDK_OFFSET(0x18483FD0)
#define CAFEGFNNNGP_DBPEPABGBFD__CTOR_OFFSET UNITYSDK_OFFSET(0x18483F60)

inline static constexpr unsigned int CAFEGFNNNGP_DBPEPABGBFD_TypeDefinitionIndex = 66592;

class CAFEGFNNNGP_DBPEPABGBFD : public ::System::Object
{
public:
	::CAFEGFNNNGP* DLHEKEIDDMC; // 0x10
	::System::Boolean OJFNCOBLANK; // 0x18
	::System::Byte _padding0[0x3];
	::MLDEMNNKBLL_CEAOPEJKJAL GLOKBHBFPLB; // 0x1C

	::System::Void _ctor(::MLDEMNNKBLL_HOCLNINHAGA* IFNINPMBHJN, ::CAFEGFNNNGP* DLHEKEIDDMC)
	{
		return ((::System::Void(*)(::PVOID, ::MLDEMNNKBLL_HOCLNINHAGA*, ::CAFEGFNNNGP*))((::PBYTE)hIl2Cpp + CAFEGFNNNGP_DBPEPABGBFD__CTOR_OFFSET))(this, IFNINPMBHJN, DLHEKEIDDMC);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAFEGFNNNGP_DBPEPABGBFD_DISPOSE_OFFSET))(this);
	}
};
