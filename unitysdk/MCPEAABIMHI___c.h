#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define MCPEAABIMHI___C_GAPGMDIHOAE_OFFSET UNITYSDK_OFFSET(0x131E6940)
#define MCPEAABIMHI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x131E68F0)
#define MCPEAABIMHI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x131E6930)

inline static constexpr unsigned int MCPEAABIMHI___c_TypeDefinitionIndex = 60007;

class MCPEAABIMHI___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::String*>** StaticGet___9__13_0()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(MCPEAABIMHI___c_TypeDefinitionIndex)->GetStaticField(0x4DF30);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MCPEAABIMHI___c_TypeDefinitionIndex)->GetStaticField(0x4DF38);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MCPEAABIMHI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCPEAABIMHI___C__CTOR_OFFSET))(this);
	}

	::System::String* GAPGMDIHOAE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MCPEAABIMHI___C_GAPGMDIHOAE_OFFSET))(this);
	}
};
