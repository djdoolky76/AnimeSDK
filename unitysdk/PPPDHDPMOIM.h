#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define PPPDHDPMOIM__CCTOR_OFFSET UNITYSDK_OFFSET(0x1E19B420)

inline static constexpr unsigned int PPPDHDPMOIM_TypeDefinitionIndex = 42779;

class PPPDHDPMOIM : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_PJANCMAKDEE()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(PPPDHDPMOIM_TypeDefinitionIndex)->GetStaticField(0x55E20);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PPPDHDPMOIM__CCTOR_OFFSET))();
	}
};
