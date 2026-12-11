#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define MIHOYO_HYG_SCRIPTING_INLINECUSTOMNODEGRAPH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xC76CBA0)
#define MIHOYO_HYG_SCRIPTING_INLINECUSTOMNODEGRAPH___C__CTOR_OFFSET UNITYSDK_OFFSET(0xC76CBE0)
#define MIHOYO_HYG_SCRIPTING_INLINECUSTOMNODEGRAPH___C__SETNODETYPES_B__33_0_OFFSET UNITYSDK_OFFSET(0xC76CBF0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int InlineCustomNodeGraph___c_TypeDefinitionIndex = 14105;

	class InlineCustomNodeGraph___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::System::Type*, ::System::Boolean>** StaticGet___9__33_0()
		{
			return (::System::Func_2<::System::Type*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(InlineCustomNodeGraph___c_TypeDefinitionIndex)->GetStaticField(0xFA30, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(InlineCustomNodeGraph___c_TypeDefinitionIndex)->GetStaticField(0xFA38, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INLINECUSTOMNODEGRAPH___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INLINECUSTOMNODEGRAPH___C__CTOR_OFFSET))(this);
		}

		::System::Boolean _SetNodeTypes_b__33_0(::System::Type* E3528DD04464D710)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INLINECUSTOMNODEGRAPH___C__SETNODETYPES_B__33_0_OFFSET))(this, E3528DD04464D710);
		}
	};
}
