#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define FEBUCCI_UI_CORE_PARSING_MARKERBASE_COMPARETO_OFFSET UNITYSDK_OFFSET(0xD9916F0)
#define FEBUCCI_UI_CORE_PARSING_MARKERBASE_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD991580)
#define FEBUCCI_UI_CORE_PARSING_MARKERBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xD991720)

namespace Febucci::UI::Core::Parsing
{
	inline static constexpr unsigned int MarkerBase_TypeDefinitionIndex = 60102;

	class MarkerBase : public ::System::Object
	{
	public:
		::Il2CppArray<::System::String*>* parameters; // 0x10
		::System::String* name; // 0x18
		::System::Int32 index; // 0x20
		::System::Int32 internalOrder; // 0x24

		::System::Void _ctor(::System::String* E72BDBB74FF9E4A2, ::System::Int32 A49D34EC4D431153, ::System::Int32 BD88BAA280B058B0, ::Il2CppArray<::System::String*>* ADEAA7EFA6EC9F9F)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_PARSING_MARKERBASE__CTOR_OFFSET))(this, E72BDBB74FF9E4A2, A49D34EC4D431153, BD88BAA280B058B0, ADEAA7EFA6EC9F9F);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_PARSING_MARKERBASE_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CompareTo(::Febucci::UI::Core::Parsing::MarkerBase* EA7DFFDE8620248D)
		{
			return ((::System::Int32(*)(::PVOID, ::Febucci::UI::Core::Parsing::MarkerBase*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_PARSING_MARKERBASE_COMPARETO_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
