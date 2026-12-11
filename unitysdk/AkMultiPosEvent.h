#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AkCallbackType.h"
#include "unitysdk/System/Object.h"

class AkAmbient;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AKMULTIPOSEVENT_FINISHEDPLAYING_OFFSET UNITYSDK_OFFSET(0x618B350)
#define AKMULTIPOSEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0x617EA50)

inline static constexpr unsigned int AkMultiPosEvent_TypeDefinitionIndex = 60262;

class AkMultiPosEvent : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::AkAmbient*>* list; // 0x10
	::System::Boolean eventIsPlaying; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKMULTIPOSEVENT__CTOR_OFFSET))(this);
	}

	::System::Void FinishedPlaying(::System::Object* B11D234677F55D99, ::AkCallbackType A2D861CDD26722FF, ::System::Object* AEE84659530D8054)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::AkCallbackType, ::System::Object*))((::PBYTE)hIl2Cpp + AKMULTIPOSEVENT_FINISHEDPLAYING_OFFSET))(this, B11D234677F55D99, A2D861CDD26722FF, AEE84659530D8054);
	}
};
