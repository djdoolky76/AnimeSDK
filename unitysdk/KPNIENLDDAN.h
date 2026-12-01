#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KPNIENLDDAN__CCTOR_OFFSET UNITYSDK_OFFSET(0x10BCDCD0)

inline static constexpr unsigned int KPNIENLDDAN_TypeDefinitionIndex = 78348;

class KPNIENLDDAN : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_BOABIBMMOIF()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(KPNIENLDDAN_TypeDefinitionIndex)->GetStaticField(0x49080);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KPNIENLDDAN__CCTOR_OFFSET))();
	}
};
