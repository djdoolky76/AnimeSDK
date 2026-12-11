#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Specialized { class NotifyCollectionChangedEventArgs; }
namespace System::ComponentModel { class PropertyChangedEventArgs; }

#define SYSTEM_COLLECTIONS_OBJECTMODEL_EVENTARGSCACHE__CCTOR_OFFSET UNITYSDK_OFFSET(0x14A0BBA0)

namespace System::Collections::ObjectModel
{
	inline static constexpr unsigned int EventArgsCache_TypeDefinitionIndex = 49870;

	class EventArgsCache : public ::System::Object
	{
	public:
		static ::System::ComponentModel::PropertyChangedEventArgs** StaticGet_IndexerPropertyChanged()
		{
			return (::System::ComponentModel::PropertyChangedEventArgs**)Il2CppClass::FromTypeDefinitionIndex(EventArgsCache_TypeDefinitionIndex)->GetStaticField(0x26F00, 2);
		}
		static ::System::Collections::Specialized::NotifyCollectionChangedEventArgs** StaticGet_ResetCollectionChanged()
		{
			return (::System::Collections::Specialized::NotifyCollectionChangedEventArgs**)Il2CppClass::FromTypeDefinitionIndex(EventArgsCache_TypeDefinitionIndex)->GetStaticField(0x26F08, 2);
		}
		static ::System::ComponentModel::PropertyChangedEventArgs** StaticGet_CountPropertyChanged()
		{
			return (::System::ComponentModel::PropertyChangedEventArgs**)Il2CppClass::FromTypeDefinitionIndex(EventArgsCache_TypeDefinitionIndex)->GetStaticField(0x26F10, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_COLLECTIONS_OBJECTMODEL_EVENTARGSCACHE__CCTOR_OFFSET))();
		}
	};
}
