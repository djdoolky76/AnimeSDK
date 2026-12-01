#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define HEEAAMLHOEE___C_HNLKFLLHHOJ_OFFSET UNITYSDK_OFFSET(0x15C95310)
#define HEEAAMLHOEE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15C952C0)
#define HEEAAMLHOEE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15C95300)

inline static constexpr unsigned int HEEAAMLHOEE___c_TypeDefinitionIndex = 43016;

class HEEAAMLHOEE___c : public ::System::Object
{
public:
	static ::System::Func_2<::System::String*, ::System::String*>** StaticGet___9__12_0()
	{
		return (::System::Func_2<::System::String*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(HEEAAMLHOEE___c_TypeDefinitionIndex)->GetStaticField(0x43E20);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HEEAAMLHOEE___c_TypeDefinitionIndex)->GetStaticField(0x43E28);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HEEAAMLHOEE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEEAAMLHOEE___C__CTOR_OFFSET))(this);
	}

	::System::String* HNLKFLLHHOJ(::System::String* CLNKAKKJGIA)
	{
		return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HEEAAMLHOEE___C_HNLKFLLHHOJ_OFFSET))(this, CLNKAKKJGIA);
	}
};
