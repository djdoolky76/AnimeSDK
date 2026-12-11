#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/WorldOccupyType.h"
#include "unitysdk/System/Object.h"

#define A017D2738220E097_F8822CBE55C9AF13_OFFSET UNITYSDK_OFFSET(0xD4765D0)

inline static constexpr unsigned int A017D2738220E097_TypeDefinitionIndex = 18585;

class A017D2738220E097 : public ::System::Object
{
public:
	static ::System::Boolean F8822CBE55C9AF13(::Proto::WorldOccupyType E195662459BB85EA)
	{
		return ((::System::Boolean(*)(::Proto::WorldOccupyType))((::PBYTE)hIl2Cpp + A017D2738220E097_F8822CBE55C9AF13_OFFSET))(E195662459BB85EA);
	}
};
