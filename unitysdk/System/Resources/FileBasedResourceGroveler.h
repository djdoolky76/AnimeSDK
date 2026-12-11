#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Threading/StackCrawlMark.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Globalization { class CultureInfo; }
namespace System::Resources { class ResourceManager_ResourceManagerMediator; }
namespace System::Resources { class ResourceSet; }

#define SYSTEM_RESOURCES_FILEBASEDRESOURCEGROVELER_CREATERESOURCESET_OFFSET UNITYSDK_OFFSET(0x1434B770)
#define SYSTEM_RESOURCES_FILEBASEDRESOURCEGROVELER_FINDRESOURCEFILE_OFFSET UNITYSDK_OFFSET(0x1434B710)
#define SYSTEM_RESOURCES_FILEBASEDRESOURCEGROVELER_GROVELFORRESOURCESET_OFFSET UNITYSDK_OFFSET(0x1434B3F0)
#define SYSTEM_RESOURCES_FILEBASEDRESOURCEGROVELER__CTOR_OFFSET UNITYSDK_OFFSET(0x1434BA30)

namespace System::Resources
{
	inline static constexpr unsigned int FileBasedResourceGroveler_TypeDefinitionIndex = 43061;

	class FileBasedResourceGroveler : public ::System::Object
	{
	public:
		::System::Resources::ResourceManager_ResourceManagerMediator* _mediator; // 0x10

		::System::Void _ctor(::System::Resources::ResourceManager_ResourceManagerMediator* F2915E5A16746478)
		{
			return ((::System::Void(*)(::PVOID, ::System::Resources::ResourceManager_ResourceManagerMediator*))((::PBYTE)hIl2Cpp + SYSTEM_RESOURCES_FILEBASEDRESOURCEGROVELER__CTOR_OFFSET))(this, F2915E5A16746478);
		}

		::System::Resources::ResourceSet* GrovelForResourceSet(::System::Globalization::CultureInfo* B098E1F4900EE37A, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Resources::ResourceSet*>* BCE88AF1262A88A0, ::System::Boolean A1878539662C67AE, ::System::Boolean A2D7EDD8C74F70D3, ::System::Threading::StackCrawlMark& FC055F01E0B30C89)
		{
			return ((::System::Resources::ResourceSet*(*)(::PVOID, ::System::Globalization::CultureInfo*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Resources::ResourceSet*>*, ::System::Boolean, ::System::Boolean, ::System::Threading::StackCrawlMark&))((::PBYTE)hIl2Cpp + SYSTEM_RESOURCES_FILEBASEDRESOURCEGROVELER_GROVELFORRESOURCESET_OFFSET))(this, B098E1F4900EE37A, BCE88AF1262A88A0, A1878539662C67AE, A2D7EDD8C74F70D3, FC055F01E0B30C89);
		}

		::System::Resources::ResourceSet* CreateResourceSet(::System::String* BEFB0C0C19424156)
		{
			return ((::System::Resources::ResourceSet*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_RESOURCES_FILEBASEDRESOURCEGROVELER_CREATERESOURCESET_OFFSET))(this, BEFB0C0C19424156);
		}

		::System::String* FindResourceFile(::System::Globalization::CultureInfo* B098E1F4900EE37A, ::System::String* F13DBDEDEC1CD97D)
		{
			return ((::System::String*(*)(::PVOID, ::System::Globalization::CultureInfo*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_RESOURCES_FILEBASEDRESOURCEGROVELER_FINDRESOURCEFILE_OFFSET))(this, B098E1F4900EE37A, F13DBDEDEC1CD97D);
		}
	};
}
