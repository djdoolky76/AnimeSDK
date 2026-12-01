#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define IMBMCIEMFBO___C_MJOOLDHAKPH_OFFSET UNITYSDK_OFFSET(0x15613A40)
#define IMBMCIEMFBO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x156139F0)
#define IMBMCIEMFBO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15613A30)

inline static constexpr unsigned int IMBMCIEMFBO___c_TypeDefinitionIndex = 82407;

class IMBMCIEMFBO___c : public ::System::Object
{
public:
	static ::System::Action_1<::System::Object*>** StaticGet___9__12_0()
	{
		return (::System::Action_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(IMBMCIEMFBO___c_TypeDefinitionIndex)->GetStaticField(0x342E0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IMBMCIEMFBO___c_TypeDefinitionIndex)->GetStaticField(0x342E8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IMBMCIEMFBO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMBMCIEMFBO___C__CTOR_OFFSET))(this);
	}

	::System::Void MJOOLDHAKPH(::System::Object* AONNLBOJDED)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + IMBMCIEMFBO___C_MJOOLDHAKPH_OFFSET))(this, AONNLBOJDED);
	}
};
