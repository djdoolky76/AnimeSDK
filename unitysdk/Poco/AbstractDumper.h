#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Poco { class AbstractNode; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define POCO_ABSTRACTDUMPER_DUMPHIERARCHYIMPL_OFFSET UNITYSDK_OFFSET(0x8A749A0)
#define POCO_ABSTRACTDUMPER_DUMPHIERARCHY_1_OFFSET UNITYSDK_OFFSET(0x8A75580)
#define POCO_ABSTRACTDUMPER_DUMPHIERARCHY_OFFSET UNITYSDK_OFFSET(0x8A75400)
#define POCO_ABSTRACTDUMPER_GETPORTSIZE_OFFSET UNITYSDK_OFFSET(0x8A75710)
#define POCO_ABSTRACTDUMPER_GETROOTCACHED_OFFSET UNITYSDK_OFFSET(0x8A751B0)
#define POCO_ABSTRACTDUMPER_GETROOT_OFFSET UNITYSDK_OFFSET(0x8A75360)
#define POCO_ABSTRACTDUMPER__CCTOR_OFFSET UNITYSDK_OFFSET(0x8A75270)
#define POCO_ABSTRACTDUMPER__CTOR_OFFSET UNITYSDK_OFFSET(0x8A75350)

namespace Poco
{
	inline static constexpr unsigned int AbstractDumper_TypeDefinitionIndex = 20332;

	class AbstractDumper : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::HashSet_1<::System::String*>** StaticGet_ExcludedFields()
		{
			return (::System::Collections::Generic::HashSet_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(AbstractDumper_TypeDefinitionIndex)->GetStaticField(0x6F18, 2);
		}
		::Poco::AbstractNode* _cachedRootNode; // 0x10

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + POCO_ABSTRACTDUMPER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POCO_ABSTRACTDUMPER__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* dumpHierarchyImpl(::Poco::AbstractNode* B689296A1EA608B3, ::System::Boolean A9F474FE5A4B73D5, ::System::Boolean BA8CFAEB70B1403E)
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*(*)(::PVOID, ::Poco::AbstractNode*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + POCO_ABSTRACTDUMPER_DUMPHIERARCHYIMPL_OFFSET))(this, B689296A1EA608B3, A9F474FE5A4B73D5, BA8CFAEB70B1403E);
		}

		::Poco::AbstractNode* getRoot()
		{
			return ((::Poco::AbstractNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + POCO_ABSTRACTDUMPER_GETROOT_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* dumpHierarchy()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + POCO_ABSTRACTDUMPER_DUMPHIERARCHY_OFFSET))(this);
		}

		::Poco::AbstractNode* getRootCached()
		{
			return ((::Poco::AbstractNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + POCO_ABSTRACTDUMPER_GETROOTCACHED_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* dumpHierarchy_1(::System::Boolean A9F474FE5A4B73D5)
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + POCO_ABSTRACTDUMPER_DUMPHIERARCHY_1_OFFSET))(this, A9F474FE5A4B73D5);
		}

		::System::Collections::Generic::List_1<::System::Single>* getPortSize()
		{
			return ((::System::Collections::Generic::List_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + POCO_ABSTRACTDUMPER_GETPORTSIZE_OFFSET))(this);
		}
	};
}
