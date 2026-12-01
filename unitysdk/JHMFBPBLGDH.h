#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JHMFBPBLGDH__CCTOR_OFFSET UNITYSDK_OFFSET(0x162899D0)

inline static constexpr unsigned int JHMFBPBLGDH_TypeDefinitionIndex = 41755;

class JHMFBPBLGDH : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_BPLKLMBHLJK()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(JHMFBPBLGDH_TypeDefinitionIndex)->GetStaticField(0x509D0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JHMFBPBLGDH__CCTOR_OFFSET))();
	}
};
