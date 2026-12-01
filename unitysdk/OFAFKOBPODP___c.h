#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define OFAFKOBPODP___C_OOIGJKFBNHH_OFFSET UNITYSDK_OFFSET(0x143B8830)
#define OFAFKOBPODP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x143B87E0)
#define OFAFKOBPODP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x143B8820)

inline static constexpr unsigned int OFAFKOBPODP___c_TypeDefinitionIndex = 73830;

class OFAFKOBPODP___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OFAFKOBPODP___c_TypeDefinitionIndex)->GetStaticField(0x50010);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__7_0()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(OFAFKOBPODP___c_TypeDefinitionIndex)->GetStaticField(0x50018);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OFAFKOBPODP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFAFKOBPODP___C__CTOR_OFFSET))(this);
	}

	::System::String* OOIGJKFBNHH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFAFKOBPODP___C_OOIGJKFBNHH_OFFSET))(this);
	}
};
