#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define NEPDCFJLEEL___C_HHJALIPICGF_OFFSET UNITYSDK_OFFSET(0x10D75ED0)
#define NEPDCFJLEEL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x10D75E80)
#define NEPDCFJLEEL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x10D75EC0)

inline static constexpr unsigned int NEPDCFJLEEL___c_TypeDefinitionIndex = 94902;

class NEPDCFJLEEL___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::String*>** StaticGet___9__22_0()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(NEPDCFJLEEL___c_TypeDefinitionIndex)->GetStaticField(0x3C650);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NEPDCFJLEEL___c_TypeDefinitionIndex)->GetStaticField(0x3C658);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NEPDCFJLEEL___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEPDCFJLEEL___C__CTOR_OFFSET))(this);
	}

	::System::String* HHJALIPICGF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEPDCFJLEEL___C_HHJALIPICGF_OFFSET))(this);
	}
};
