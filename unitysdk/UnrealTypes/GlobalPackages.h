#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnrealTypes { class Package; }

#define UNREALTYPES_GLOBALPACKAGES__CCTOR_OFFSET UNITYSDK_OFFSET(0x1F74B7E0)

namespace UnrealTypes
{
	inline static constexpr unsigned int GlobalPackages_TypeDefinitionIndex = 28685;

	class GlobalPackages : public ::System::Object
	{
	public:
		static ::UnrealTypes::Package** StaticGet_ScriptPackage()
		{
			return (::UnrealTypes::Package**)Il2CppClass::FromTypeDefinitionIndex(GlobalPackages_TypeDefinitionIndex)->GetStaticField(0x26310);
		}
		static ::UnrealTypes::Package** StaticGet_TransientPackage()
		{
			return (::UnrealTypes::Package**)Il2CppClass::FromTypeDefinitionIndex(GlobalPackages_TypeDefinitionIndex)->GetStaticField(0x26318);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNREALTYPES_GLOBALPACKAGES__CCTOR_OFFSET))();
		}
	};
}
