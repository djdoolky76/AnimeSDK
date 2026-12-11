#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Predicate_1; }
namespace UnityEngine::UIElements { class Column; }

#define UNITYENGINE_UIELEMENTS_COLUMNS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1533A1A0)
#define UNITYENGINE_UIELEMENTS_COLUMNS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1533A1E0)
#define UNITYENGINE_UIELEMENTS_COLUMNS___C__UPDATEVISIBLECOLUMNS_B__76_0_OFFSET UNITYSDK_OFFSET(0x1533A1F0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int Columns___c_TypeDefinitionIndex = 49537;

	class Columns___c : public ::System::Object
	{
	public:
		static ::System::Predicate_1<::UnityEngine::UIElements::Column*>** StaticGet___9__76_0()
		{
			return (::System::Predicate_1<::UnityEngine::UIElements::Column*>**)Il2CppClass::FromTypeDefinitionIndex(Columns___c_TypeDefinitionIndex)->GetStaticField(0x2BB80, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Columns___c_TypeDefinitionIndex)->GetStaticField(0x2BB88, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNS___C__CTOR_OFFSET))(this);
		}

		::System::Boolean _UpdateVisibleColumns_b__76_0(::UnityEngine::UIElements::Column* A9CF98C4ADA39894)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::Column*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLUMNS___C__UPDATEVISIBLECOLUMNS_B__76_0_OFFSET))(this, A9CF98C4ADA39894);
		}
	};
}
