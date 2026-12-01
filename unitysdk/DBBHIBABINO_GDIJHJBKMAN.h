#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DBBHIBABINO_OCKHGFHEODB;

#define DBBHIBABINO_GDIJHJBKMAN_CDPJLDEOPBE_OFFSET UNITYSDK_OFFSET(0x18F89E50)
#define DBBHIBABINO_GDIJHJBKMAN__CTOR_OFFSET UNITYSDK_OFFSET(0x18F89E40)

inline static constexpr unsigned int DBBHIBABINO_GDIJHJBKMAN_TypeDefinitionIndex = 42415;

class DBBHIBABINO_GDIJHJBKMAN : public ::System::Object
{
public:
	::DBBHIBABINO_OCKHGFHEODB* JOKIHLJDNPP; // 0x10
	::System::Int32 BIOCAHKFBAA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBHIBABINO_GDIJHJBKMAN__CTOR_OFFSET))(this);
	}

	::System::Void CDPJLDEOPBE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBHIBABINO_GDIJHJBKMAN_CDPJLDEOPBE_OFFSET))(this);
	}
};
