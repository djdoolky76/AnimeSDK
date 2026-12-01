#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HGPIJOJMONG__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C7097B0)

inline static constexpr unsigned int HGPIJOJMONG_TypeDefinitionIndex = 77908;

class HGPIJOJMONG : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_HKININKHEIH()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(HGPIJOJMONG_TypeDefinitionIndex)->GetStaticField(0x48C00);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HGPIJOJMONG__CCTOR_OFFSET))();
	}
};
