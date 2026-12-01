#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define IHKDCKGJBDF___C_JOFKJBLMEKO_OFFSET UNITYSDK_OFFSET(0x116857F0)
#define IHKDCKGJBDF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x116857A0)
#define IHKDCKGJBDF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x116857E0)

inline static constexpr unsigned int IHKDCKGJBDF___c_TypeDefinitionIndex = 68929;

class IHKDCKGJBDF___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IHKDCKGJBDF___c_TypeDefinitionIndex)->GetStaticField(0x50910);
	}
	static ::System::Func_2<::System::String*, ::System::String*>** StaticGet___9__81_0()
	{
		return (::System::Func_2<::System::String*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(IHKDCKGJBDF___c_TypeDefinitionIndex)->GetStaticField(0x50918);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IHKDCKGJBDF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHKDCKGJBDF___C__CTOR_OFFSET))(this);
	}

	::System::String* JOFKJBLMEKO(::System::String* AONNLBOJDED)
	{
		return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + IHKDCKGJBDF___C_JOFKJBLMEKO_OFFSET))(this, AONNLBOJDED);
	}
};
