#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Sirenix/Serialization/SerializationData.h"

#define DDOCPCIDIPJ_HIDDADGFEIC_OFFSET UNITYSDK_OFFSET(0x192F4FC0)

inline static constexpr unsigned int DDOCPCIDIPJ_TypeDefinitionIndex = 53468;

class DDOCPCIDIPJ : public ::System::Object
{
public:
	static ::System::Void HIDDADGFEIC(::Sirenix::Serialization::SerializationData LDCCKBNJNJI, ::Sirenix::Serialization::SerializationData& EJPALBHJAFP)
	{
		return ((::System::Void(*)(::Sirenix::Serialization::SerializationData, ::Sirenix::Serialization::SerializationData&))((::PBYTE)hIl2Cpp + DDOCPCIDIPJ_HIDDADGFEIC_OFFSET))(LDCCKBNJNJI, EJPALBHJAFP);
	}
};
