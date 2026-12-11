#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Util::Internal { class SettingsManager; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_UTIL_INTERNAL_NAMEDSETTINGSMANAGER_COPYOBJECT_OFFSET UNITYSDK_OFFSET(0xD552EB0)
#define AMAZON_UTIL_INTERNAL_NAMEDSETTINGSMANAGER_GET_ISAVAILABLE_OFFSET UNITYSDK_OFFSET(0xD552870)
#define AMAZON_UTIL_INTERNAL_NAMEDSETTINGSMANAGER_LISTOBJECTNAMES_OFFSET UNITYSDK_OFFSET(0xD552DF0)
#define AMAZON_UTIL_INTERNAL_NAMEDSETTINGSMANAGER_REGISTEROBJECT_OFFSET UNITYSDK_OFFSET(0xD552C00)
#define AMAZON_UTIL_INTERNAL_NAMEDSETTINGSMANAGER_RENAMEOBJECT_OFFSET UNITYSDK_OFFSET(0xD552930)
#define AMAZON_UTIL_INTERNAL_NAMEDSETTINGSMANAGER_TRYGETOBJECT_1_OFFSET UNITYSDK_OFFSET(0xD552E40)
#define AMAZON_UTIL_INTERNAL_NAMEDSETTINGSMANAGER_TRYGETOBJECT_OFFSET UNITYSDK_OFFSET(0xD552B90)
#define AMAZON_UTIL_INTERNAL_NAMEDSETTINGSMANAGER_UNREGISTEROBJECT_OFFSET UNITYSDK_OFFSET(0xD552D60)
#define AMAZON_UTIL_INTERNAL_NAMEDSETTINGSMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0xD552880)

namespace Amazon::Util::Internal
{
	inline static constexpr unsigned int NamedSettingsManager_TypeDefinitionIndex = 40819;

	class NamedSettingsManager : public ::System::Object
	{
	public:
		::Amazon::Util::Internal::SettingsManager* settingsManager; // 0x10

		::System::Void _ctor(::System::String* B946CE9568C1EEE3)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_NAMEDSETTINGSMANAGER__CTOR_OFFSET))(this, B946CE9568C1EEE3);
		}

		static ::System::Boolean get_IsAvailable()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_NAMEDSETTINGSMANAGER_GET_ISAVAILABLE_OFFSET))();
		}

		::System::Void RenameObject(::System::String* B610634D1A028B6D, ::System::String* F19F3D4EA98AA73A, ::System::Boolean AA42E5E4C6D1A694)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_NAMEDSETTINGSMANAGER_RENAMEOBJECT_OFFSET))(this, B610634D1A028B6D, F19F3D4EA98AA73A, AA42E5E4C6D1A694);
		}

		::System::String* RegisterObject(::System::String* AABB707A16112D7D, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* F1157D99D6AB4BDA)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_NAMEDSETTINGSMANAGER_REGISTEROBJECT_OFFSET))(this, AABB707A16112D7D, F1157D99D6AB4BDA);
		}

		::System::Boolean TryGetObject(::System::String* AABB707A16112D7D, ::System::String*& E868F2BBA6694083, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*& F1157D99D6AB4BDA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*&, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*&))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_NAMEDSETTINGSMANAGER_TRYGETOBJECT_OFFSET))(this, AABB707A16112D7D, E868F2BBA6694083, F1157D99D6AB4BDA);
		}

		::System::Void UnregisterObject(::System::String* AABB707A16112D7D)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_NAMEDSETTINGSMANAGER_UNREGISTEROBJECT_OFFSET))(this, AABB707A16112D7D);
		}

		::System::Collections::Generic::List_1<::System::String*>* ListObjectNames()
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_NAMEDSETTINGSMANAGER_LISTOBJECTNAMES_OFFSET))(this);
		}

		::System::Boolean TryGetObject_1(::System::String* AABB707A16112D7D, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*& F1157D99D6AB4BDA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*&))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_NAMEDSETTINGSMANAGER_TRYGETOBJECT_1_OFFSET))(this, AABB707A16112D7D, F1157D99D6AB4BDA);
		}

		::System::Void CopyObject(::System::String* E52F2A94FFDCD441, ::System::String* A96DB14A7D5809FA, ::System::Boolean AA42E5E4C6D1A694)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_NAMEDSETTINGSMANAGER_COPYOBJECT_OFFSET))(this, E52F2A94FFDCD441, A96DB14A7D5809FA, AA42E5E4C6D1A694);
		}
	};
}
