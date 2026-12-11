#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/PureFunctionNode.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Reflection { class PropertyInfo; }
namespace miHoYo::HYG::Scripting { class OutDataPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetExcelRowValueNode_3_TypeDefinitionIndex = 14278;

	template <typename T1, typename T2, typename T3>
	class GetExcelRowValueNode_3 : public ::miHoYo::HYG::Scripting::PureFunctionNode
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Reflection::PropertyInfo*>** StaticGet__propCache()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Reflection::PropertyInfo*>**)Il2CppClass::FromTypeDefinitionIndex(GetExcelRowValueNode_3_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		::miHoYo::HYG::Scripting::InDataPortWithField_1<T1>* mainKey; // 0x0
		::miHoYo::HYG::Scripting::InDataPortWithField_1<T2>* subKey; // 0x0
		::System::String* fieldName; // 0x0
		::miHoYo::HYG::Scripting::OutDataPort* outResult; // 0x0
	};
}
