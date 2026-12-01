#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DBEIOHBBALL__CCTOR_OFFSET UNITYSDK_OFFSET(0x192ED120)

inline static constexpr unsigned int DBEIOHBBALL_TypeDefinitionIndex = 93668;

class DBEIOHBBALL : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_ILLFHPMCCHI()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(DBEIOHBBALL_TypeDefinitionIndex)->GetStaticField(0x54C50);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DBEIOHBBALL__CCTOR_OFFSET))();
	}
};
