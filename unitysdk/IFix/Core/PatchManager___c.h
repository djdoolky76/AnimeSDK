#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Reflection { class ParameterInfo; }

#define IFIX_CORE_PATCHMANAGER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13CEA090)
#define IFIX_CORE_PATCHMANAGER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13CEA0D0)
#define IFIX_CORE_PATCHMANAGER___C__READMETHOD_B__2_1_OFFSET UNITYSDK_OFFSET(0x13CEA0E0)

namespace IFix::Core
{
	inline static constexpr unsigned int PatchManager___c_TypeDefinitionIndex = 60186;

	class PatchManager___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::System::Reflection::ParameterInfo*, ::System::Type*>** StaticGet___9__2_1()
		{
			return (::System::Func_2<::System::Reflection::ParameterInfo*, ::System::Type*>**)Il2CppClass::FromTypeDefinitionIndex(PatchManager___c_TypeDefinitionIndex)->GetStaticField(0x22CA8, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PatchManager___c_TypeDefinitionIndex)->GetStaticField(0x22CB0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IFIX_CORE_PATCHMANAGER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_CORE_PATCHMANAGER___C__CTOR_OFFSET))(this);
		}

		::System::Type* _readMethod_b__2_1(::System::Reflection::ParameterInfo* A1602CC9D020D358)
		{
			return ((::System::Type*(*)(::PVOID, ::System::Reflection::ParameterInfo*))((::PBYTE)hIl2Cpp + IFIX_CORE_PATCHMANAGER___C__READMETHOD_B__2_1_OFFSET))(this, A1602CC9D020D358);
		}
	};
}
