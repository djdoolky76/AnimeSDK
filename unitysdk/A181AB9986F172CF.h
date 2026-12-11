#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IReadOnlyDictionary_2; }
namespace miHoYo::HYG::Scripting { class IHScriptVariable; }

#define A181AB9986F172CF_BE5C7B974A553EDE_OFFSET UNITYSDK_OFFSET(0xA073210)
#define A181AB9986F172CF__CTOR_OFFSET UNITYSDK_OFFSET(0xA073200)

inline static constexpr unsigned int A181AB9986F172CF_TypeDefinitionIndex = 2499;

struct alignas(8) A181AB9986F172CF
{
	::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::miHoYo::HYG::Scripting::IHScriptVariable*>* ED0C594895F717C7; // 0x10

	::System::Void _ctor(::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::miHoYo::HYG::Scripting::IHScriptVariable*>* A9379432D16BBB8D)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::miHoYo::HYG::Scripting::IHScriptVariable*>*))((::PBYTE)hIl2Cpp + A181AB9986F172CF__CTOR_OFFSET))(this, A9379432D16BBB8D);
	}

	::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::miHoYo::HYG::Scripting::IHScriptVariable*>* BE5C7B974A553EDE()
	{
		return ((::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::miHoYo::HYG::Scripting::IHScriptVariable*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A181AB9986F172CF_BE5C7B974A553EDE_OFFSET))(this);
	}
};
