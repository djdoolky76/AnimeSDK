#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Foundation::ViewObject::Container { template <typename T> class ComponentContainer_1; }
namespace Foundation::ViewObject::Donjon { class IDonjonFloorComponent; }
namespace System { class String; }

#define FOUNDATION_VIEWOBJECT_DONJON_DONJONFLOOROBJECT_CLEARALLCOMPONENTS_OFFSET UNITYSDK_OFFSET(0x151C7330)
#define FOUNDATION_VIEWOBJECT_DONJON_DONJONFLOOROBJECT_GET_DUNGEONID_OFFSET UNITYSDK_OFFSET(0x151C71D0)
#define FOUNDATION_VIEWOBJECT_DONJON_DONJONFLOOROBJECT_GET_ENABLE_OFFSET UNITYSDK_OFFSET(0x151C7A30)
#define FOUNDATION_VIEWOBJECT_DONJON_DONJONFLOOROBJECT_GET_FLOORID_OFFSET UNITYSDK_OFFSET(0x151C71F0)
#define FOUNDATION_VIEWOBJECT_DONJON_DONJONFLOOROBJECT_GET_FLOORNAME_OFFSET UNITYSDK_OFFSET(0x151C7210)
#define FOUNDATION_VIEWOBJECT_DONJON_DONJONFLOOROBJECT_GET_RUNTIMEID_OFFSET UNITYSDK_OFFSET(0x151C71B0)
#define FOUNDATION_VIEWOBJECT_DONJON_DONJONFLOOROBJECT_INIT_OFFSET UNITYSDK_OFFSET(0x151C7230)
#define FOUNDATION_VIEWOBJECT_DONJON_DONJONFLOOROBJECT_INTERNALATTACHCOMPONENT_OFFSET UNITYSDK_OFFSET(0x151C7700)
#define FOUNDATION_VIEWOBJECT_DONJON_DONJONFLOOROBJECT_INTERNALDETACHCOMPONENT_OFFSET UNITYSDK_OFFSET(0x151C7810)
#define FOUNDATION_VIEWOBJECT_DONJON_DONJONFLOOROBJECT_INTERNALRECYCLECOMPONENT_OFFSET UNITYSDK_OFFSET(0x151C7920)
#define FOUNDATION_VIEWOBJECT_DONJON_DONJONFLOOROBJECT_NOTIFYCOMPONENTUPDATEENABLE_OFFSET UNITYSDK_OFFSET(0x151C7B00)
#define FOUNDATION_VIEWOBJECT_DONJON_DONJONFLOOROBJECT_RECYCLE_OFFSET UNITYSDK_OFFSET(0x151C72C0)
#define FOUNDATION_VIEWOBJECT_DONJON_DONJONFLOOROBJECT_SET_DUNGEONID_OFFSET UNITYSDK_OFFSET(0x151C71E0)
#define FOUNDATION_VIEWOBJECT_DONJON_DONJONFLOOROBJECT_SET_ENABLE_OFFSET UNITYSDK_OFFSET(0x151C7A40)
#define FOUNDATION_VIEWOBJECT_DONJON_DONJONFLOOROBJECT_SET_FLOORID_OFFSET UNITYSDK_OFFSET(0x151C7200)
#define FOUNDATION_VIEWOBJECT_DONJON_DONJONFLOOROBJECT_SET_FLOORNAME_OFFSET UNITYSDK_OFFSET(0x151C7220)
#define FOUNDATION_VIEWOBJECT_DONJON_DONJONFLOOROBJECT_SET_RUNTIMEID_OFFSET UNITYSDK_OFFSET(0x151C71C0)
#define FOUNDATION_VIEWOBJECT_DONJON_DONJONFLOOROBJECT__CTOR_OFFSET UNITYSDK_OFFSET(0x151C7B80)

namespace Foundation::ViewObject::Donjon
{
	inline static constexpr unsigned int DonjonFloorObject_TypeDefinitionIndex = 42070;

	class DonjonFloorObject : public ::System::Object
	{
	public:
		::System::String* _FloorName_k__BackingField; // 0x10
		::Foundation::ViewObject::Container::ComponentContainer_1<::Foundation::ViewObject::Donjon::IDonjonFloorComponent*>* ComponentContainer; // 0x18
		::System::Int32 _FloorID_k__BackingField; // 0x20
		::System::Int32 _DungeonID_k__BackingField; // 0x24
		::System::UInt32 _RuntimeID_k__BackingField; // 0x28
		::System::Boolean _enable; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_DONJON_DONJONFLOOROBJECT__CTOR_OFFSET))(this);
		}

		::System::UInt32 get_RuntimeID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_DONJON_DONJONFLOOROBJECT_GET_RUNTIMEID_OFFSET))(this);
		}

		::System::Void set_RuntimeID(::System::UInt32 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_DONJON_DONJONFLOOROBJECT_SET_RUNTIMEID_OFFSET))(this, value);
		}

		::System::Int32 get_DungeonID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_DONJON_DONJONFLOOROBJECT_GET_DUNGEONID_OFFSET))(this);
		}

		::System::Void set_DungeonID(::System::Int32 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_DONJON_DONJONFLOOROBJECT_SET_DUNGEONID_OFFSET))(this, value);
		}

		::System::Int32 get_FloorID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_DONJON_DONJONFLOOROBJECT_GET_FLOORID_OFFSET))(this);
		}

		::System::Void set_FloorID(::System::Int32 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_DONJON_DONJONFLOOROBJECT_SET_FLOORID_OFFSET))(this, value);
		}

		::System::String* get_FloorName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_DONJON_DONJONFLOOROBJECT_GET_FLOORNAME_OFFSET))(this);
		}

		::System::Void set_FloorName(::System::String* value)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_DONJON_DONJONFLOOROBJECT_SET_FLOORNAME_OFFSET))(this, value);
		}

		::System::Void Init(::System::Int32 dungeonID, ::System::Int32 floorID, ::System::String* floorName)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_DONJON_DONJONFLOOROBJECT_INIT_OFFSET))(this, dungeonID, floorID, floorName);
		}

		::System::Void Recycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_DONJON_DONJONFLOOROBJECT_RECYCLE_OFFSET))(this);
		}

		::System::Void InternalAttachComponent(::Foundation::ViewObject::Donjon::IDonjonFloorComponent* component)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::Donjon::IDonjonFloorComponent*))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_DONJON_DONJONFLOOROBJECT_INTERNALATTACHCOMPONENT_OFFSET))(this, component);
		}

		::System::Void InternalDetachComponent(::Foundation::ViewObject::Donjon::IDonjonFloorComponent* component)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::Donjon::IDonjonFloorComponent*))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_DONJON_DONJONFLOOROBJECT_INTERNALDETACHCOMPONENT_OFFSET))(this, component);
		}

		::System::Void InternalRecycleComponent(::Foundation::ViewObject::Donjon::IDonjonFloorComponent* component)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::Donjon::IDonjonFloorComponent*))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_DONJON_DONJONFLOOROBJECT_INTERNALRECYCLECOMPONENT_OFFSET))(this, component);
		}

		::System::Void ClearAllComponents()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_DONJON_DONJONFLOOROBJECT_CLEARALLCOMPONENTS_OFFSET))(this);
		}

		::System::Boolean get_Enable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_DONJON_DONJONFLOOROBJECT_GET_ENABLE_OFFSET))(this);
		}

		::System::Void set_Enable(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_DONJON_DONJONFLOOROBJECT_SET_ENABLE_OFFSET))(this, value);
		}

		::System::Void NotifyComponentUpdateEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_DONJON_DONJONFLOOROBJECT_NOTIFYCOMPONENTUPDATEENABLE_OFFSET))(this);
		}
	};
}
