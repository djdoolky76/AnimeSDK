#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Newtonsoft/Json/Serialization/JsonContainerContract.h"

namespace Newtonsoft::Json::Serialization { class JsonPropertyCollection; }
namespace Newtonsoft::Json::Utilities { template <typename T1, typename T2> class ThreadSafeStore_2; }
namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }
namespace System { template <typename T1, typename T2, typename T3, typename T4> class Func_4; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Dynamic { class IDynamicMetaObjectProvider; }
namespace System::Runtime::CompilerServices { class CallSite; }
namespace System::Runtime::CompilerServices { template <typename T> class CallSite_1; }

#define NEWTONSOFT_JSON_SERIALIZATION_JSONDYNAMICCONTRACT_CREATECALLSITEGETTER_OFFSET UNITYSDK_OFFSET(0x14408B50)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONDYNAMICCONTRACT_CREATECALLSITESETTER_OFFSET UNITYSDK_OFFSET(0x14408CE0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONDYNAMICCONTRACT_GET_PROPERTIES_OFFSET UNITYSDK_OFFSET(0x14408B30)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONDYNAMICCONTRACT_GET_PROPERTYNAMERESOLVER_OFFSET UNITYSDK_OFFSET(0x14408BF0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONDYNAMICCONTRACT_SET_PROPERTYNAMERESOLVER_OFFSET UNITYSDK_OFFSET(0x14408B40)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONDYNAMICCONTRACT_TRYGETMEMBER_OFFSET UNITYSDK_OFFSET(0x14408ED0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONDYNAMICCONTRACT_TRYSETMEMBER_OFFSET UNITYSDK_OFFSET(0x14408A30)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONDYNAMICCONTRACT__CTOR_OFFSET UNITYSDK_OFFSET(0x143ECBC0)

namespace Newtonsoft::Json::Serialization
{
	inline static constexpr unsigned int JsonDynamicContract_TypeDefinitionIndex = 55400;

	class JsonDynamicContract : public ::Newtonsoft::Json::Serialization::JsonContainerContract
	{
	public:
		::Newtonsoft::Json::Serialization::JsonPropertyCollection* _Properties_k__BackingField; // 0xB0
		::Newtonsoft::Json::Utilities::ThreadSafeStore_2<::System::String*, ::System::Runtime::CompilerServices::CallSite_1<::System::Func_3<::System::Runtime::CompilerServices::CallSite*, ::System::Object*, ::System::Object*>*>*>* _callSiteGetters; // 0xB8
		::System::Func_2<::System::String*, ::System::String*>* _PropertyNameResolver_k__BackingField; // 0xC0
		::Newtonsoft::Json::Utilities::ThreadSafeStore_2<::System::String*, ::System::Runtime::CompilerServices::CallSite_1<::System::Func_4<::System::Runtime::CompilerServices::CallSite*, ::System::Object*, ::System::Object*, ::System::Object*>*>*>* _callSiteSetters; // 0xC8

		::System::Void _ctor(::System::Type* AB6349D8ECE60C7D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONDYNAMICCONTRACT__CTOR_OFFSET))(this, AB6349D8ECE60C7D);
		}

		::System::Boolean TrySetMember(::System::Dynamic::IDynamicMetaObjectProvider* EF5B4A56E6C52D7B, ::System::String* E72BDBB74FF9E4A2, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Dynamic::IDynamicMetaObjectProvider*, ::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONDYNAMICCONTRACT_TRYSETMEMBER_OFFSET))(this, EF5B4A56E6C52D7B, E72BDBB74FF9E4A2, E195662459BB85EA);
		}

		::Newtonsoft::Json::Serialization::JsonPropertyCollection* get_Properties()
		{
			return ((::Newtonsoft::Json::Serialization::JsonPropertyCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONDYNAMICCONTRACT_GET_PROPERTIES_OFFSET))(this);
		}

		::System::Void set_PropertyNameResolver(::System::Func_2<::System::String*, ::System::String*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONDYNAMICCONTRACT_SET_PROPERTYNAMERESOLVER_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Runtime::CompilerServices::CallSite_1<::System::Func_3<::System::Runtime::CompilerServices::CallSite*, ::System::Object*, ::System::Object*>*>* CreateCallSiteGetter(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Runtime::CompilerServices::CallSite_1<::System::Func_3<::System::Runtime::CompilerServices::CallSite*, ::System::Object*, ::System::Object*>*>*(*)(::System::String*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONDYNAMICCONTRACT_CREATECALLSITEGETTER_OFFSET))(E72BDBB74FF9E4A2);
		}

		::System::Func_2<::System::String*, ::System::String*>* get_PropertyNameResolver()
		{
			return ((::System::Func_2<::System::String*, ::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONDYNAMICCONTRACT_GET_PROPERTYNAMERESOLVER_OFFSET))(this);
		}

		static ::System::Runtime::CompilerServices::CallSite_1<::System::Func_4<::System::Runtime::CompilerServices::CallSite*, ::System::Object*, ::System::Object*, ::System::Object*>*>* CreateCallSiteSetter(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Runtime::CompilerServices::CallSite_1<::System::Func_4<::System::Runtime::CompilerServices::CallSite*, ::System::Object*, ::System::Object*, ::System::Object*>*>*(*)(::System::String*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONDYNAMICCONTRACT_CREATECALLSITESETTER_OFFSET))(E72BDBB74FF9E4A2);
		}

		::System::Boolean TryGetMember(::System::Dynamic::IDynamicMetaObjectProvider* EF5B4A56E6C52D7B, ::System::String* E72BDBB74FF9E4A2, ::System::Object*& E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Dynamic::IDynamicMetaObjectProvider*, ::System::String*, ::System::Object*&))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONDYNAMICCONTRACT_TRYGETMEMBER_OFFSET))(this, EF5B4A56E6C52D7B, E72BDBB74FF9E4A2, E195662459BB85EA);
		}
	};
}
