#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class FormattableString; }
namespace System { class String; }

#define SYSTEM_RUNTIME_COMPILERSERVICES_FORMATTABLESTRINGFACTORY_CREATE_OFFSET UNITYSDK_OFFSET(0x142D5520)

namespace System::Runtime::CompilerServices
{
	inline static constexpr unsigned int FormattableStringFactory_TypeDefinitionIndex = 42747;

	class FormattableStringFactory : public ::System::Object
	{
	public:
		static ::System::FormattableString* Create(::System::String* FE25F91B8C8E97FF, ::Il2CppArray<::System::Object*>* A92383392FF55B2F)
		{
			return ((::System::FormattableString*(*)(::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_FORMATTABLESTRINGFACTORY_CREATE_OFFSET))(FE25F91B8C8E97FF, A92383392FF55B2F);
		}
	};
}
