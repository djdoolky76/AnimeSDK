#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ComponentModel/ListChangedType.h"
#include "unitysdk/System/EventArgs.h"

namespace System::ComponentModel { class PropertyDescriptor; }

#define SYSTEM_COMPONENTMODEL_LISTCHANGEDEVENTARGS_GET_LISTCHANGEDTYPE_OFFSET UNITYSDK_OFFSET(0x14A8C0C0)
#define SYSTEM_COMPONENTMODEL_LISTCHANGEDEVENTARGS_GET_NEWINDEX_OFFSET UNITYSDK_OFFSET(0x14A8C070)
#define SYSTEM_COMPONENTMODEL_LISTCHANGEDEVENTARGS_GET_OLDINDEX_OFFSET UNITYSDK_OFFSET(0x14A8BF60)
#define SYSTEM_COMPONENTMODEL_LISTCHANGEDEVENTARGS_GET_PROPERTYDESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x14A8C010)
#define SYSTEM_COMPONENTMODEL_LISTCHANGEDEVENTARGS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14A8C020)
#define SYSTEM_COMPONENTMODEL_LISTCHANGEDEVENTARGS__CTOR_2_OFFSET UNITYSDK_OFFSET(0x14A8C080)
#define SYSTEM_COMPONENTMODEL_LISTCHANGEDEVENTARGS__CTOR_3_OFFSET UNITYSDK_OFFSET(0x14A8BFC0)
#define SYSTEM_COMPONENTMODEL_LISTCHANGEDEVENTARGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14A8BF70)

namespace System::ComponentModel
{
	inline static constexpr unsigned int ListChangedEventArgs_TypeDefinitionIndex = 50311;

	class ListChangedEventArgs : public ::System::EventArgs
	{
	public:
		::System::ComponentModel::PropertyDescriptor* _PropertyDescriptor_k__BackingField; // 0x10
		::System::ComponentModel::ListChangedType _ListChangedType_k__BackingField; // 0x18
		::System::Int32 _OldIndex_k__BackingField; // 0x1C
		::System::Int32 _NewIndex_k__BackingField; // 0x20

		::System::Void _ctor(::System::ComponentModel::ListChangedType B559916E4E13D1C6, ::System::Int32 E28C3F0DFFE5E8D2, ::System::ComponentModel::PropertyDescriptor* A310DBDEBA071362)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::ListChangedType, ::System::Int32, ::System::ComponentModel::PropertyDescriptor*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LISTCHANGEDEVENTARGS__CTOR_OFFSET))(this, B559916E4E13D1C6, E28C3F0DFFE5E8D2, A310DBDEBA071362);
		}

		::System::Void _ctor_1(::System::ComponentModel::ListChangedType B559916E4E13D1C6, ::System::Int32 E28C3F0DFFE5E8D2, ::System::Int32 E351B802922B42C5)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::ListChangedType, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LISTCHANGEDEVENTARGS__CTOR_1_OFFSET))(this, B559916E4E13D1C6, E28C3F0DFFE5E8D2, E351B802922B42C5);
		}

		::System::Void _ctor_2(::System::ComponentModel::ListChangedType B559916E4E13D1C6, ::System::ComponentModel::PropertyDescriptor* A310DBDEBA071362)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::ListChangedType, ::System::ComponentModel::PropertyDescriptor*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LISTCHANGEDEVENTARGS__CTOR_2_OFFSET))(this, B559916E4E13D1C6, A310DBDEBA071362);
		}

		::System::Void _ctor_3(::System::ComponentModel::ListChangedType B559916E4E13D1C6, ::System::Int32 E28C3F0DFFE5E8D2)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::ListChangedType, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LISTCHANGEDEVENTARGS__CTOR_3_OFFSET))(this, B559916E4E13D1C6, E28C3F0DFFE5E8D2);
		}

		::System::Int32 get_OldIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LISTCHANGEDEVENTARGS_GET_OLDINDEX_OFFSET))(this);
		}

		::System::ComponentModel::PropertyDescriptor* get_PropertyDescriptor()
		{
			return ((::System::ComponentModel::PropertyDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LISTCHANGEDEVENTARGS_GET_PROPERTYDESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 get_NewIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LISTCHANGEDEVENTARGS_GET_NEWINDEX_OFFSET))(this);
		}

		::System::ComponentModel::ListChangedType get_ListChangedType()
		{
			return ((::System::ComponentModel::ListChangedType(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LISTCHANGEDEVENTARGS_GET_LISTCHANGEDTYPE_OFFSET))(this);
		}
	};
}
