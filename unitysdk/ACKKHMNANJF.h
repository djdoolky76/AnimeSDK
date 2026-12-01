#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define ACKKHMNANJF__CCTOR_OFFSET UNITYSDK_OFFSET(0x14496ED0)

inline static constexpr unsigned int ACKKHMNANJF_TypeDefinitionIndex = 84293;

class ACKKHMNANJF : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_IIJAAGIFPJE()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(ACKKHMNANJF_TypeDefinitionIndex)->GetStaticField(0x4EB80);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ACKKHMNANJF__CCTOR_OFFSET))();
	}
};
