#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KNIMJBJMJID;
namespace System { template <typename T> class Action_1; }

#define KAJKNJMHLNB___C_GOEPBLLFMEB_OFFSET UNITYSDK_OFFSET(0x18120330)
#define KAJKNJMHLNB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x181202E0)
#define KAJKNJMHLNB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18120320)

inline static constexpr unsigned int KAJKNJMHLNB___c_TypeDefinitionIndex = 96789;

class KAJKNJMHLNB___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KAJKNJMHLNB___c_TypeDefinitionIndex)->GetStaticField(0x48F10);
	}
	static ::System::Action_1<::KNIMJBJMJID*>** StaticGet___9__9_0()
	{
		return (::System::Action_1<::KNIMJBJMJID*>**)Il2CppClass::FromTypeDefinitionIndex(KAJKNJMHLNB___c_TypeDefinitionIndex)->GetStaticField(0x48F18);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KAJKNJMHLNB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAJKNJMHLNB___C__CTOR_OFFSET))(this);
	}

	::System::Void GOEPBLLFMEB(::KNIMJBJMJID* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::KNIMJBJMJID*))((::PBYTE)hIl2Cpp + KAJKNJMHLNB___C_GOEPBLLFMEB_OFFSET))(this, HICIJLFGCNL);
	}
};
