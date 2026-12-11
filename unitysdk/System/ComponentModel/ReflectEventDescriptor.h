#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ComponentModel/EventDescriptor.h"

namespace System { class Attribute; }
namespace System { class Delegate; }
namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections { class IList; }
namespace System::Reflection { class EventInfo; }
namespace System::Reflection { class MethodInfo; }

#define SYSTEM_COMPONENTMODEL_REFLECTEVENTDESCRIPTOR_ADDEVENTHANDLER_OFFSET UNITYSDK_OFFSET(0x14A11CA0)
#define SYSTEM_COMPONENTMODEL_REFLECTEVENTDESCRIPTOR_FILLATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x14A117F0)
#define SYSTEM_COMPONENTMODEL_REFLECTEVENTDESCRIPTOR_FILLEVENTINFOATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x14A11110)
#define SYSTEM_COMPONENTMODEL_REFLECTEVENTDESCRIPTOR_FILLMETHODS_OFFSET UNITYSDK_OFFSET(0x14A10C90)
#define SYSTEM_COMPONENTMODEL_REFLECTEVENTDESCRIPTOR_FILLSINGLEMETHODATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x14A11840)
#define SYSTEM_COMPONENTMODEL_REFLECTEVENTDESCRIPTOR_GET_COMPONENTTYPE_OFFSET UNITYSDK_OFFSET(0x14A11610)
#define SYSTEM_COMPONENTMODEL_REFLECTEVENTDESCRIPTOR_GET_EVENTTYPE_OFFSET UNITYSDK_OFFSET(0x14A115F0)
#define SYSTEM_COMPONENTMODEL_REFLECTEVENTDESCRIPTOR_GET_ISMULTICAST_OFFSET UNITYSDK_OFFSET(0x14A114D0)
#define SYSTEM_COMPONENTMODEL_REFLECTEVENTDESCRIPTOR_REMOVEEVENTHANDLER_OFFSET UNITYSDK_OFFSET(0x14A106A0)
#define SYSTEM_COMPONENTMODEL_REFLECTEVENTDESCRIPTOR__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14A11620)
#define SYSTEM_COMPONENTMODEL_REFLECTEVENTDESCRIPTOR__CTOR_2_OFFSET UNITYSDK_OFFSET(0x14A11750)
#define SYSTEM_COMPONENTMODEL_REFLECTEVENTDESCRIPTOR__CTOR_OFFSET UNITYSDK_OFFSET(0x14A11530)

namespace System::ComponentModel
{
	inline static constexpr unsigned int ReflectEventDescriptor_TypeDefinitionIndex = 49897;

	class ReflectEventDescriptor : public ::System::ComponentModel::EventDescriptor
	{
	public:
		::System::Reflection::EventInfo* _realEvent; // 0x60
		::System::Type* _type; // 0x68
		::System::Reflection::MethodInfo* _addMethod; // 0x70
		::System::Type* _componentClass; // 0x78
		::System::Reflection::MethodInfo* _removeMethod; // 0x80
		::System::Boolean _filledMethods; // 0x88

		::System::Void _ctor(::System::Type* BDD9F51CEE1FF1BB, ::System::Reflection::EventInfo* F017FF0C0E366999)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::Reflection::EventInfo*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTEVENTDESCRIPTOR__CTOR_OFFSET))(this, BDD9F51CEE1FF1BB, F017FF0C0E366999);
		}

		::System::Void _ctor_1(::System::Type* BDD9F51CEE1FF1BB, ::System::String* E72BDBB74FF9E4A2, ::System::Type* F001312809ED3B48, ::Il2CppArray<::System::Attribute*>* E03CC094BC740EE9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::String*, ::System::Type*, ::Il2CppArray<::System::Attribute*>*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTEVENTDESCRIPTOR__CTOR_1_OFFSET))(this, BDD9F51CEE1FF1BB, E72BDBB74FF9E4A2, F001312809ED3B48, E03CC094BC740EE9);
		}

		::System::Void _ctor_2(::System::Type* A446996F50BA2D0B, ::System::ComponentModel::EventDescriptor* A25F207FC808D785, ::Il2CppArray<::System::Attribute*>* E03CC094BC740EE9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::ComponentModel::EventDescriptor*, ::Il2CppArray<::System::Attribute*>*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTEVENTDESCRIPTOR__CTOR_2_OFFSET))(this, A446996F50BA2D0B, A25F207FC808D785, E03CC094BC740EE9);
		}

		::System::Void RemoveEventHandler(::System::Object* E840D415314A6831, ::System::Delegate* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Delegate*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTEVENTDESCRIPTOR_REMOVEEVENTHANDLER_OFFSET))(this, E840D415314A6831, E195662459BB85EA);
		}

		::System::Void FillEventInfoAttribute(::System::Reflection::EventInfo* BB6F380573F1D2FA, ::System::Collections::IList* E03CC094BC740EE9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Reflection::EventInfo*, ::System::Collections::IList*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTEVENTDESCRIPTOR_FILLEVENTINFOATTRIBUTE_OFFSET))(this, BB6F380573F1D2FA, E03CC094BC740EE9);
		}

		::System::Boolean get_IsMulticast()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTEVENTDESCRIPTOR_GET_ISMULTICAST_OFFSET))(this);
		}

		::System::Void FillMethods()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTEVENTDESCRIPTOR_FILLMETHODS_OFFSET))(this);
		}

		::System::Type* get_EventType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTEVENTDESCRIPTOR_GET_EVENTTYPE_OFFSET))(this);
		}

		::System::Type* get_ComponentType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTEVENTDESCRIPTOR_GET_COMPONENTTYPE_OFFSET))(this);
		}

		::System::Void FillAttributes(::System::Collections::IList* E03CC094BC740EE9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::IList*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTEVENTDESCRIPTOR_FILLATTRIBUTES_OFFSET))(this, E03CC094BC740EE9);
		}

		::System::Void AddEventHandler(::System::Object* E840D415314A6831, ::System::Delegate* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Delegate*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTEVENTDESCRIPTOR_ADDEVENTHANDLER_OFFSET))(this, E840D415314A6831, E195662459BB85EA);
		}

		::System::Void FillSingleMethodAttribute(::System::Reflection::MethodInfo* E86B125BFF909F7A, ::System::Collections::IList* E03CC094BC740EE9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Reflection::MethodInfo*, ::System::Collections::IList*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTEVENTDESCRIPTOR_FILLSINGLEMETHODATTRIBUTE_OFFSET))(this, E86B125BFF909F7A, E03CC094BC740EE9);
		}
	};
}
