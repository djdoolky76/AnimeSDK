#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Threading { class ContextCallback; }

#define SYSTEM_NET_CONTEXTAWARERESULT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14B146B0)
#define SYSTEM_NET_CONTEXTAWARERESULT___C__COMPLETE_B__17_0_OFFSET UNITYSDK_OFFSET(0x14B14700)
#define SYSTEM_NET_CONTEXTAWARERESULT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14B146F0)

namespace System::Net
{
	inline static constexpr unsigned int ContextAwareResult___c_TypeDefinitionIndex = 50630;

	class ContextAwareResult___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ContextAwareResult___c_TypeDefinitionIndex)->GetStaticField(0x27760, 2);
		}
		static ::System::Threading::ContextCallback** StaticGet___9__17_0()
		{
			return (::System::Threading::ContextCallback**)Il2CppClass::FromTypeDefinitionIndex(ContextAwareResult___c_TypeDefinitionIndex)->GetStaticField(0x27768, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_NET_CONTEXTAWARERESULT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONTEXTAWARERESULT___C__CTOR_OFFSET))(this);
		}

		::System::Void _Complete_b__17_0(::System::Object* F26414C46C419C55)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONTEXTAWARERESULT___C__COMPLETE_B__17_0_OFFSET))(this, F26414C46C419C55);
		}
	};
}
