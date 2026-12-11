#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::ComponentModel { class ListChangedEventArgs; }
namespace System::Data { class DataViewListener; }

#define SYSTEM_DATA_INDEX___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14674ED0)
#define SYSTEM_DATA_INDEX___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14674F10)
#define SYSTEM_DATA_INDEX___C__ONLISTCHANGED_B__85_0_OFFSET UNITYSDK_OFFSET(0x14674F30)
#define SYSTEM_DATA_INDEX___C___CTOR_B__22_0_OFFSET UNITYSDK_OFFSET(0x14674F20)

namespace System::Data
{
	inline static constexpr unsigned int Index___c_TypeDefinitionIndex = 53878;

	class Index___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9__85_0()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Index___c_TypeDefinitionIndex)->GetStaticField(0x25C90, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Index___c_TypeDefinitionIndex)->GetStaticField(0x25C98, 2);
		}
		static ::System::Object** StaticGet___9__22_0()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Index___c_TypeDefinitionIndex)->GetStaticField(0x25CA0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX___C__CTOR_OFFSET))(this);
		}

		::System::Boolean __ctor_b__22_0(::System::Data::DataViewListener* FB271D0D56DBF84B)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Data::DataViewListener*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX___C___CTOR_B__22_0_OFFSET))(this, FB271D0D56DBF84B);
		}

		::System::Void _OnListChanged_b__85_0(::System::Data::DataViewListener* FB271D0D56DBF84B, ::System::ComponentModel::ListChangedEventArgs* B16B01AD73B7A9C7, ::System::Boolean EC4B10177A612A06, ::System::Boolean BE32C012FAEE7077)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataViewListener*, ::System::ComponentModel::ListChangedEventArgs*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX___C__ONLISTCHANGED_B__85_0_OFFSET))(this, FB271D0D56DBF84B, B16B01AD73B7A9C7, EC4B10177A612A06, BE32C012FAEE7077);
		}
	};
}
