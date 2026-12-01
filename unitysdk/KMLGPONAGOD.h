#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KMLGPONAGOD__CCTOR_OFFSET UNITYSDK_OFFSET(0x18158DB0)

inline static constexpr unsigned int KMLGPONAGOD_TypeDefinitionIndex = 41356;

class KMLGPONAGOD : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_IMLCOAOCGFJ()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(KMLGPONAGOD_TypeDefinitionIndex)->GetStaticField(0x53300);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KMLGPONAGOD__CCTOR_OFFSET))();
	}
};
