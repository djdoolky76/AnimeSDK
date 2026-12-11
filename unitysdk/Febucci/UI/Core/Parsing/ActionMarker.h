#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Febucci/UI/Core/Parsing/MarkerBase.h"

namespace System { class String; }

#define FEBUCCI_UI_CORE_PARSING_ACTIONMARKER__CTOR_OFFSET UNITYSDK_OFFSET(0xD997AB0)

namespace Febucci::UI::Core::Parsing
{
	inline static constexpr unsigned int ActionMarker_TypeDefinitionIndex = 60147;

	class ActionMarker : public ::Febucci::UI::Core::Parsing::MarkerBase
	{
	public:
		::System::Void _ctor(::System::String* E72BDBB74FF9E4A2, ::System::Int32 A49D34EC4D431153, ::System::Int32 BD88BAA280B058B0, ::Il2CppArray<::System::String*>* ADEAA7EFA6EC9F9F)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_PARSING_ACTIONMARKER__CTOR_OFFSET))(this, E72BDBB74FF9E4A2, A49D34EC4D431153, BD88BAA280B058B0, ADEAA7EFA6EC9F9F);
		}
	};
}
