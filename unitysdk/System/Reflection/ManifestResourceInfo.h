#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Reflection/ResourceLocation.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Reflection { class Assembly; }

#define SYSTEM_REFLECTION_MANIFESTRESOURCEINFO_GET_FILENAME_OFFSET UNITYSDK_OFFSET(0x1416D960)
#define SYSTEM_REFLECTION_MANIFESTRESOURCEINFO_GET_REFERENCEDASSEMBLY_OFFSET UNITYSDK_OFFSET(0x1416D980)
#define SYSTEM_REFLECTION_MANIFESTRESOURCEINFO_GET_RESOURCELOCATION_OFFSET UNITYSDK_OFFSET(0x1416D970)
#define SYSTEM_REFLECTION_MANIFESTRESOURCEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x1416D950)

namespace System::Reflection
{
	inline static constexpr unsigned int ManifestResourceInfo_TypeDefinitionIndex = 41839;

	class ManifestResourceInfo : public ::System::Object
	{
	public:
		::System::Reflection::Assembly* _ReferencedAssembly_k__BackingField; // 0x10
		::System::String* _FileName_k__BackingField; // 0x18
		::System::Reflection::ResourceLocation _ResourceLocation_k__BackingField; // 0x20

		::System::Void _ctor(::System::Reflection::Assembly* B2412BB387AE04A5, ::System::String* E061BB957B68329C, ::System::Reflection::ResourceLocation FDA503B8D90A5231)
		{
			return ((::System::Void(*)(::PVOID, ::System::Reflection::Assembly*, ::System::String*, ::System::Reflection::ResourceLocation))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_MANIFESTRESOURCEINFO__CTOR_OFFSET))(this, B2412BB387AE04A5, E061BB957B68329C, FDA503B8D90A5231);
		}

		::System::String* get_FileName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_MANIFESTRESOURCEINFO_GET_FILENAME_OFFSET))(this);
		}

		::System::Reflection::ResourceLocation get_ResourceLocation()
		{
			return ((::System::Reflection::ResourceLocation(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_MANIFESTRESOURCEINFO_GET_RESOURCELOCATION_OFFSET))(this);
		}

		::System::Reflection::Assembly* get_ReferencedAssembly()
		{
			return ((::System::Reflection::Assembly*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_MANIFESTRESOURCEINFO_GET_REFERENCEDASSEMBLY_OFFSET))(this);
		}
	};
}
