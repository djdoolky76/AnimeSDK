#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Dynamic/DynamicMetaObjectBinder.h"
#include "unitysdk/System/Linq/Expressions/ExpressionType.h"

namespace System::Dynamic { class DynamicMetaObject; }

#define SYSTEM_DYNAMIC_BINARYOPERATIONBINDER_BIND_OFFSET UNITYSDK_OFFSET(0x14554570)
#define SYSTEM_DYNAMIC_BINARYOPERATIONBINDER_FALLBACKBINARYOPERATION_OFFSET UNITYSDK_OFFSET(0x14554540)
#define SYSTEM_DYNAMIC_BINARYOPERATIONBINDER_GET_OPERATION_OFFSET UNITYSDK_OFFSET(0x145546C0)

namespace System::Dynamic
{
	inline static constexpr unsigned int BinaryOperationBinder_TypeDefinitionIndex = 54645;

	class BinaryOperationBinder : public ::System::Dynamic::DynamicMetaObjectBinder
	{
	public:
		::System::Linq::Expressions::ExpressionType _Operation_k__BackingField; // 0x18

		::System::Dynamic::DynamicMetaObject* FallbackBinaryOperation(::System::Dynamic::DynamicMetaObject* A729875DF9D84702, ::System::Dynamic::DynamicMetaObject* EE977A3E50412A09)
		{
			return ((::System::Dynamic::DynamicMetaObject*(*)(::PVOID, ::System::Dynamic::DynamicMetaObject*, ::System::Dynamic::DynamicMetaObject*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_BINARYOPERATIONBINDER_FALLBACKBINARYOPERATION_OFFSET))(this, A729875DF9D84702, EE977A3E50412A09);
		}

		::System::Dynamic::DynamicMetaObject* Bind(::System::Dynamic::DynamicMetaObject* A729875DF9D84702, ::Il2CppArray<::System::Dynamic::DynamicMetaObject*>* B16B01AD73B7A9C7)
		{
			return ((::System::Dynamic::DynamicMetaObject*(*)(::PVOID, ::System::Dynamic::DynamicMetaObject*, ::Il2CppArray<::System::Dynamic::DynamicMetaObject*>*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_BINARYOPERATIONBINDER_BIND_OFFSET))(this, A729875DF9D84702, B16B01AD73B7A9C7);
		}

		::System::Linq::Expressions::ExpressionType get_Operation()
		{
			return ((::System::Linq::Expressions::ExpressionType(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_BINARYOPERATIONBINDER_GET_OPERATION_OFFSET))(this);
		}
	};
}
