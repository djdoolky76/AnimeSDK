#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KGCHKKIKJPO_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0xFF2ED60)
#define KGCHKKIKJPO__CTOR_OFFSET UNITYSDK_OFFSET(0xFF2EDB0)

inline static constexpr unsigned int KGCHKKIKJPO_TypeDefinitionIndex = 47116;

class KGCHKKIKJPO : public ::System::Object
{
public:
	::System::UInt32 JDJHONKJOHM; // 0x10
	::System::Single MECBKIGELOB; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGCHKKIKJPO__CTOR_OFFSET))(this);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGCHKKIKJPO_POLALEFBFPL_OFFSET))(this);
	}
};
