#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"
#include "unitysdk/System/Object.h"

namespace System { class RuntimeType; }
namespace System { class String; }
namespace System::Reflection { class FieldInfo; }
namespace System::Reflection { class MemberInfo; }
namespace System::Reflection { class RuntimeConstructorInfo; }
namespace System::Runtime::Serialization { class DeserializationEventHandler; }
namespace System::Runtime::Serialization { class FixupHolder; }
namespace System::Runtime::Serialization { class ISurrogateSelector; }
namespace System::Runtime::Serialization { class ObjectHolder; }
namespace System::Runtime::Serialization { class ObjectHolderList; }
namespace System::Runtime::Serialization { class SerializationEventHandler; }
namespace System::Runtime::Serialization { class SerializationInfo; }

#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_ADDOBJECTHOLDER_OFFSET UNITYSDK_OFFSET(0x14219870)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_ADDONDESERIALIZATION_OFFSET UNITYSDK_OFFSET(0x1421AAF0)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_ADDONDESERIALIZED_OFFSET UNITYSDK_OFFSET(0x14219190)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_CANCALLGETTYPE_OFFSET UNITYSDK_OFFSET(0x14219860)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_COMPLETEISERIALIZABLEOBJECT_OFFSET UNITYSDK_OFFSET(0x1421ACA0)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_COMPLETEOBJECT_OFFSET UNITYSDK_OFFSET(0x14218890)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_DOFIXUPS_OFFSET UNITYSDK_OFFSET(0x1421B1A0)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_DONEWLYREGISTEREDOBJECTFIXUPS_OFFSET UNITYSDK_OFFSET(0x14218570)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_DOVALUETYPEFIXUP_OFFSET UNITYSDK_OFFSET(0x1421A4A0)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_FINDOBJECTHOLDER_OFFSET UNITYSDK_OFFSET(0x14218500)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_FINDORCREATEOBJECTHOLDER_OFFSET UNITYSDK_OFFSET(0x1421B980)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_FIXUPSPECIALOBJECT_OFFSET UNITYSDK_OFFSET(0x1421B6B0)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_GETCOMPLETIONINFO_OFFSET UNITYSDK_OFFSET(0x14219F70)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_GETCONSTRUCTOR_OFFSET UNITYSDK_OFFSET(0x1421AB70)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_GETOBJECT_OFFSET UNITYSDK_OFFSET(0x14219D70)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_GET_SPECIALFIXUPOBJECTS_OFFSET UNITYSDK_OFFSET(0x142199A0)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_GET_TOPOBJECT_OFFSET UNITYSDK_OFFSET(0x1421B970)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_RAISEDESERIALIZATIONEVENT_OFFSET UNITYSDK_OFFSET(0x1421AC50)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_RAISEONDESERIALIZEDEVENT_OFFSET UNITYSDK_OFFSET(0x14219EA0)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_RAISEONDESERIALIZINGEVENT_OFFSET UNITYSDK_OFFSET(0x142190E0)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_RECORDARRAYELEMENTFIXUP_OFFSET UNITYSDK_OFFSET(0x1421A9F0)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_RECORDDELAYEDFIXUP_OFFSET UNITYSDK_OFFSET(0x14219A30)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_RECORDFIXUP_OFFSET UNITYSDK_OFFSET(0x1421BA80)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_REGISTERFIXUP_OFFSET UNITYSDK_OFFSET(0x14219B30)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_REGISTEROBJECT_OFFSET UNITYSDK_OFFSET(0x14219220)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_REGISTERSTRING_OFFSET UNITYSDK_OFFSET(0x14219C80)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_RESOLVEOBJECTREFERENCE_OFFSET UNITYSDK_OFFSET(0x1421AEE0)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_SET_TOPOBJECT_OFFSET UNITYSDK_OFFSET(0x1421AB60)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0x1421BCB0)

namespace System::Runtime::Serialization
{
	inline static constexpr unsigned int ObjectManager_TypeDefinitionIndex = 42272;

	class ObjectManager : public ::System::Object
	{
	public:
		::System::Runtime::Serialization::ObjectHolderList* m_specialFixupObjects; // 0x10
		::System::Runtime::Serialization::ISurrogateSelector* m_selector; // 0x18
		::Il2CppArray<::System::Runtime::Serialization::ObjectHolder*>* m_objects; // 0x20
		::System::Object* m_topObject; // 0x28
		::System::Runtime::Serialization::SerializationEventHandler* m_onDeserializedHandler; // 0x30
		::System::Runtime::Serialization::StreamingContext m_context; // 0x38
		::System::Runtime::Serialization::DeserializationEventHandler* m_onDeserializationHandler; // 0x48
		::System::Int64 m_fixupCount; // 0x50

		::System::Void _ctor(::System::Runtime::Serialization::ISurrogateSelector* FF8DCE8D2D6AE950, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C, ::System::Boolean A6C4B5421619E455, ::System::Boolean FAAF5F3307E7FC0D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::ISurrogateSelector*, ::System::Runtime::Serialization::StreamingContext, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER__CTOR_OFFSET))(this, FF8DCE8D2D6AE950, EFF8DE3240CAF48C, A6C4B5421619E455, FAAF5F3307E7FC0D);
		}

		::System::Runtime::Serialization::ObjectHolder* FindObjectHolder(::System::Int64 E628AE746F4C5971)
		{
			return ((::System::Runtime::Serialization::ObjectHolder*(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_FINDOBJECTHOLDER_OFFSET))(this, E628AE746F4C5971);
		}

		::System::Void DoNewlyRegisteredObjectFixups(::System::Runtime::Serialization::ObjectHolder* F3F22C0FCBA94A43)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::ObjectHolder*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_DONEWLYREGISTEREDOBJECTFIXUPS_OFFSET))(this, F3F22C0FCBA94A43);
		}

		::System::Void RaiseOnDeserializingEvent(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_RAISEONDESERIALIZINGEVENT_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void AddOnDeserialized(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_ADDONDESERIALIZED_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void RegisterObject(::System::Object* E6305A864FEE47A4, ::System::Int64 E628AE746F4C5971, ::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Int64 AFDEEA4E5275B5F8, ::System::Reflection::MemberInfo* E5FB7B2459A7C620, ::Il2CppArray<::System::Int32>* EDFAB8E98FC049F4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Int64, ::System::Runtime::Serialization::SerializationInfo*, ::System::Int64, ::System::Reflection::MemberInfo*, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_REGISTEROBJECT_OFFSET))(this, E6305A864FEE47A4, E628AE746F4C5971, B3024CD6CFE45067, AFDEEA4E5275B5F8, E5FB7B2459A7C620, EDFAB8E98FC049F4);
		}

		::System::Void RecordDelayedFixup(::System::Int64 B0EC95FF2DD98E0B, ::System::String* B397E558C3C05361, ::System::Int64 A1A4C75265E3330B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64, ::System::String*, ::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_RECORDDELAYEDFIXUP_OFFSET))(this, B0EC95FF2DD98E0B, B397E558C3C05361, A1A4C75265E3330B);
		}

		::System::Void RegisterString(::System::String* E6305A864FEE47A4, ::System::Int64 E628AE746F4C5971, ::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Int64 AFDEEA4E5275B5F8, ::System::Reflection::MemberInfo* E5FB7B2459A7C620)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int64, ::System::Runtime::Serialization::SerializationInfo*, ::System::Int64, ::System::Reflection::MemberInfo*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_REGISTERSTRING_OFFSET))(this, E6305A864FEE47A4, E628AE746F4C5971, B3024CD6CFE45067, AFDEEA4E5275B5F8, E5FB7B2459A7C620);
		}

		::System::Object* GetObject(::System::Int64 E628AE746F4C5971)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_GETOBJECT_OFFSET))(this, E628AE746F4C5971);
		}

		::System::Void RaiseOnDeserializedEvent(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_RAISEONDESERIALIZEDEVENT_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void CompleteObject(::System::Runtime::Serialization::ObjectHolder* F3F22C0FCBA94A43, ::System::Boolean A6232CE2DD1384FF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::ObjectHolder*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_COMPLETEOBJECT_OFFSET))(this, F3F22C0FCBA94A43, A6232CE2DD1384FF);
		}

		::System::Void RecordArrayElementFixup(::System::Int64 A5AC5F5C94B17931, ::Il2CppArray<::System::Int32>* A43396FD6302A16B, ::System::Int64 A1A4C75265E3330B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64, ::Il2CppArray<::System::Int32>*, ::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_RECORDARRAYELEMENTFIXUP_OFFSET))(this, A5AC5F5C94B17931, A43396FD6302A16B, A1A4C75265E3330B);
		}

		::System::Void AddObjectHolder(::System::Runtime::Serialization::ObjectHolder* F3F22C0FCBA94A43)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::ObjectHolder*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_ADDOBJECTHOLDER_OFFSET))(this, F3F22C0FCBA94A43);
		}

		::System::Void AddOnDeserialization(::System::Runtime::Serialization::DeserializationEventHandler* FB24A3D5CE80D662)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::DeserializationEventHandler*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_ADDONDESERIALIZATION_OFFSET))(this, FB24A3D5CE80D662);
		}

		::System::Boolean CanCallGetType(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_CANCALLGETTYPE_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean DoValueTypeFixup(::System::Reflection::FieldInfo* B914AF9068AB050A, ::System::Runtime::Serialization::ObjectHolder* F3F22C0FCBA94A43, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Reflection::FieldInfo*, ::System::Runtime::Serialization::ObjectHolder*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_DOVALUETYPEFIXUP_OFFSET))(this, B914AF9068AB050A, F3F22C0FCBA94A43, E195662459BB85EA);
		}

		::System::Void set_TopObject(::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_SET_TOPOBJECT_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Reflection::RuntimeConstructorInfo* GetConstructor(::System::RuntimeType* E3528DD04464D710)
		{
			return ((::System::Reflection::RuntimeConstructorInfo*(*)(::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_GETCONSTRUCTOR_OFFSET))(E3528DD04464D710);
		}

		::System::Void RaiseDeserializationEvent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_RAISEDESERIALIZATIONEVENT_OFFSET))(this);
		}

		::System::Boolean GetCompletionInfo(::System::Runtime::Serialization::FixupHolder* AFA5B14EB35EEB56, ::System::Runtime::Serialization::ObjectHolder*& F3F22C0FCBA94A43, ::System::Object*& E5FB7B2459A7C620, ::System::Boolean E4933954FF0555C7)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Runtime::Serialization::FixupHolder*, ::System::Runtime::Serialization::ObjectHolder*&, ::System::Object*&, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_GETCOMPLETIONINFO_OFFSET))(this, AFA5B14EB35EEB56, F3F22C0FCBA94A43, E5FB7B2459A7C620, E4933954FF0555C7);
		}

		::System::Void CompleteISerializableObject(::System::Object* E6305A864FEE47A4, ::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_COMPLETEISERIALIZABLEOBJECT_OFFSET))(this, E6305A864FEE47A4, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		::System::Boolean ResolveObjectReference(::System::Runtime::Serialization::ObjectHolder* F3F22C0FCBA94A43)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Runtime::Serialization::ObjectHolder*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_RESOLVEOBJECTREFERENCE_OFFSET))(this, F3F22C0FCBA94A43);
		}

		::System::Void DoFixups()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_DOFIXUPS_OFFSET))(this);
		}

		::System::Object* get_TopObject()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_GET_TOPOBJECT_OFFSET))(this);
		}

		::System::Void RegisterFixup(::System::Runtime::Serialization::FixupHolder* AFA5B14EB35EEB56, ::System::Int64 B0EC95FF2DD98E0B, ::System::Int64 A1A4C75265E3330B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::FixupHolder*, ::System::Int64, ::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_REGISTERFIXUP_OFFSET))(this, AFA5B14EB35EEB56, B0EC95FF2DD98E0B, A1A4C75265E3330B);
		}

		::System::Void RecordFixup(::System::Int64 B0EC95FF2DD98E0B, ::System::Reflection::MemberInfo* E5FB7B2459A7C620, ::System::Int64 A1A4C75265E3330B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64, ::System::Reflection::MemberInfo*, ::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_RECORDFIXUP_OFFSET))(this, B0EC95FF2DD98E0B, E5FB7B2459A7C620, A1A4C75265E3330B);
		}

		::System::Runtime::Serialization::ObjectHolder* FindOrCreateObjectHolder(::System::Int64 E628AE746F4C5971)
		{
			return ((::System::Runtime::Serialization::ObjectHolder*(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_FINDORCREATEOBJECTHOLDER_OFFSET))(this, E628AE746F4C5971);
		}

		::System::Runtime::Serialization::ObjectHolderList* get_SpecialFixupObjects()
		{
			return ((::System::Runtime::Serialization::ObjectHolderList*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_GET_SPECIALFIXUPOBJECTS_OFFSET))(this);
		}

		::System::Void FixupSpecialObject(::System::Runtime::Serialization::ObjectHolder* F3F22C0FCBA94A43)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::ObjectHolder*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_OBJECTMANAGER_FIXUPSPECIALOBJECT_OFFSET))(this, F3F22C0FCBA94A43);
		}
	};
}
