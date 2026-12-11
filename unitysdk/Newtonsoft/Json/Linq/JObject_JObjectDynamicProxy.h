#pragma once
#include "unitysdk/unitysdk.h"

namespace Newtonsoft::Json::Linq { class JObject; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Dynamic { class GetMemberBinder; }
namespace System::Dynamic { class SetMemberBinder; }

#define NEWTONSOFT_JSON_LINQ_JOBJECT_JOBJECTDYNAMICPROXY_GETDYNAMICMEMBERNAMES_OFFSET UNITYSDK_OFFSET(0x144940B0)
#define NEWTONSOFT_JSON_LINQ_JOBJECT_JOBJECTDYNAMICPROXY_TRYGETMEMBER_OFFSET UNITYSDK_OFFSET(0x14493FB0)
#define NEWTONSOFT_JSON_LINQ_JOBJECT_JOBJECTDYNAMICPROXY_TRYSETMEMBER_OFFSET UNITYSDK_OFFSET(0x14493FF0)
#define NEWTONSOFT_JSON_LINQ_JOBJECT_JOBJECTDYNAMICPROXY__CTOR_OFFSET UNITYSDK_OFFSET(0x14492F30)

namespace Newtonsoft::Json::Linq
{
	inline static constexpr unsigned int JObject_JObjectDynamicProxy_TypeDefinitionIndex = 55585;

	class JObject_JObjectDynamicProxy
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JOBJECT_JOBJECTDYNAMICPROXY__CTOR_OFFSET))(this);
		}

		::System::Boolean TryGetMember(::Newtonsoft::Json::Linq::JObject* F8485DE5DDA91C0A, ::System::Dynamic::GetMemberBinder* F1A182D74335DC43, ::System::Object*& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::Newtonsoft::Json::Linq::JObject*, ::System::Dynamic::GetMemberBinder*, ::System::Object*&))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JOBJECT_JOBJECTDYNAMICPROXY_TRYGETMEMBER_OFFSET))(this, F8485DE5DDA91C0A, F1A182D74335DC43, EA4F97DD668BF1E6);
		}

		::System::Boolean TrySetMember(::Newtonsoft::Json::Linq::JObject* F8485DE5DDA91C0A, ::System::Dynamic::SetMemberBinder* F1A182D74335DC43, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::Newtonsoft::Json::Linq::JObject*, ::System::Dynamic::SetMemberBinder*, ::System::Object*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JOBJECT_JOBJECTDYNAMICPROXY_TRYSETMEMBER_OFFSET))(this, F8485DE5DDA91C0A, F1A182D74335DC43, E195662459BB85EA);
		}

		::System::Collections::Generic::IEnumerable_1<::System::String*>* GetDynamicMemberNames(::Newtonsoft::Json::Linq::JObject* F8485DE5DDA91C0A)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)(::PVOID, ::Newtonsoft::Json::Linq::JObject*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JOBJECT_JOBJECTDYNAMICPROXY_GETDYNAMICMEMBERNAMES_OFFSET))(this, F8485DE5DDA91C0A);
		}
	};
}
