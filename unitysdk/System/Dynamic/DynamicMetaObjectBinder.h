#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/CallSiteBinder.h"

namespace System { class Object; }
namespace System { class Type; }
namespace System::Collections::ObjectModel { template <typename T> class ReadOnlyCollection_1; }
namespace System::Dynamic { class DynamicMetaObject; }
namespace System::Linq::Expressions { class Expression; }
namespace System::Linq::Expressions { class LabelTarget; }
namespace System::Linq::Expressions { class ParameterExpression; }

#define SYSTEM_DYNAMIC_DYNAMICMETAOBJECTBINDER_BIND_1_OFFSET UNITYSDK_OFFSET(0x1458FE30)
#define SYSTEM_DYNAMIC_DYNAMICMETAOBJECTBINDER_CREATEARGUMENTMETAOBJECTS_OFFSET UNITYSDK_OFFSET(0x145908D0)
#define SYSTEM_DYNAMIC_DYNAMICMETAOBJECTBINDER_GETUPDATEEXPRESSION_OFFSET UNITYSDK_OFFSET(0x1458FCE0)
#define SYSTEM_DYNAMIC_DYNAMICMETAOBJECTBINDER_GET_ISSTANDARDBINDER_OFFSET UNITYSDK_OFFSET(0x14590CE0)
#define SYSTEM_DYNAMIC_DYNAMICMETAOBJECTBINDER_GET_RETURNTYPE_OFFSET UNITYSDK_OFFSET(0x14590CF0)
#define SYSTEM_DYNAMIC_DYNAMICMETAOBJECTBINDER__CTOR_OFFSET UNITYSDK_OFFSET(0x1455A820)

namespace System::Dynamic
{
	inline static constexpr unsigned int DynamicMetaObjectBinder_TypeDefinitionIndex = 54958;

	class DynamicMetaObjectBinder : public ::System::Runtime::CompilerServices::CallSiteBinder
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_DYNAMICMETAOBJECTBINDER__CTOR_OFFSET))(this);
		}

		::System::Linq::Expressions::Expression* GetUpdateExpression(::System::Type* F001312809ED3B48)
		{
			return ((::System::Linq::Expressions::Expression*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_DYNAMICMETAOBJECTBINDER_GETUPDATEEXPRESSION_OFFSET))(this, F001312809ED3B48);
		}

		::System::Linq::Expressions::Expression* Bind_1(::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7, ::System::Collections::ObjectModel::ReadOnlyCollection_1<::System::Linq::Expressions::ParameterExpression*>* ADEAA7EFA6EC9F9F, ::System::Linq::Expressions::LabelTarget* A359B004EEE16CF5)
		{
			return ((::System::Linq::Expressions::Expression*(*)(::PVOID, ::Il2CppArray<::System::Object*>*, ::System::Collections::ObjectModel::ReadOnlyCollection_1<::System::Linq::Expressions::ParameterExpression*>*, ::System::Linq::Expressions::LabelTarget*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_DYNAMICMETAOBJECTBINDER_BIND_1_OFFSET))(this, B16B01AD73B7A9C7, ADEAA7EFA6EC9F9F, A359B004EEE16CF5);
		}

		static ::Il2CppArray<::System::Dynamic::DynamicMetaObject*>* CreateArgumentMetaObjects(::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7, ::System::Collections::ObjectModel::ReadOnlyCollection_1<::System::Linq::Expressions::ParameterExpression*>* ADEAA7EFA6EC9F9F)
		{
			return ((::Il2CppArray<::System::Dynamic::DynamicMetaObject*>*(*)(::Il2CppArray<::System::Object*>*, ::System::Collections::ObjectModel::ReadOnlyCollection_1<::System::Linq::Expressions::ParameterExpression*>*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_DYNAMICMETAOBJECTBINDER_CREATEARGUMENTMETAOBJECTS_OFFSET))(B16B01AD73B7A9C7, ADEAA7EFA6EC9F9F);
		}

		::System::Boolean get_IsStandardBinder()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_DYNAMICMETAOBJECTBINDER_GET_ISSTANDARDBINDER_OFFSET))(this);
		}

		::System::Type* get_ReturnType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_DYNAMICMETAOBJECTBINDER_GET_RETURNTYPE_OFFSET))(this);
		}
	};
}
