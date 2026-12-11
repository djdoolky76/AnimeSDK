#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System { template <typename T1, typename T2> class Tuple_2; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xD5C6520)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE___C__CTOR_OFFSET UNITYSDK_OFFSET(0xD5C6560)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE___C__TRYGETSECTION_B__27_0_OFFSET UNITYSDK_OFFSET(0xD5C6570)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int IniFile___c_TypeDefinitionIndex = 41171;

	class IniFile___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IniFile___c_TypeDefinitionIndex)->GetStaticField(0x1320, 2);
		}
		static ::System::Func_3<::System::String*, ::System::String*, ::System::Tuple_2<::System::String*, ::System::String*>*>** StaticGet___9__27_0()
		{
			return (::System::Func_3<::System::String*, ::System::String*, ::System::Tuple_2<::System::String*, ::System::String*>*>**)Il2CppClass::FromTypeDefinitionIndex(IniFile___c_TypeDefinitionIndex)->GetStaticField(0x1328, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE___C__CTOR_OFFSET))(this);
		}

		::System::Tuple_2<::System::String*, ::System::String*>* _TryGetSection_b__27_0(::System::String* FCA4B99E91E47FFB, ::System::String* EA22924C70403BEB)
		{
			return ((::System::Tuple_2<::System::String*, ::System::String*>*(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE___C__TRYGETSECTION_B__27_0_OFFSET))(this, FCA4B99E91E47FFB, EA22924C70403BEB);
		}
	};
}
