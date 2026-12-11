#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AOTENSURE_PROTOBUFNET__CCTOR_OFFSET UNITYSDK_OFFSET(0x8871790)

inline static constexpr unsigned int AOTEnsure_ProtobufNet_TypeDefinitionIndex = 19445;

class AOTEnsure_ProtobufNet : public ::System::Object
{
public:
	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AOTENSURE_PROTOBUFNET__CCTOR_OFFSET))();
	}
};
