#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace IFix::Core { class NewFieldInfo_Record; }
namespace IFix::Core { class ThreadStackInfo; }
namespace IFix::Core { class VirtualMachine; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IFIX_CORE_NEWFIELDINFO_CHECKINIT_OFFSET UNITYSDK_OFFSET(0x1F9826C0)
#define IFIX_CORE_NEWFIELDINFO_DEFAULTVALUE_OFFSET UNITYSDK_OFFSET(0x1F982380)
#define IFIX_CORE_NEWFIELDINFO_FINDRECORD_OFFSET UNITYSDK_OFFSET(0x1F9816B0)
#define IFIX_CORE_NEWFIELDINFO_FINDRECORD_OFFSET UNITYSDK_OFFSET(0x1F981950)
#define IFIX_CORE_NEWFIELDINFO_GETVALUE_1_OFFSET UNITYSDK_OFFSET(0x1F97F360)
#define IFIX_CORE_NEWFIELDINFO_GETVALUE_OFFSET UNITYSDK_OFFSET(0x1F982A40)
#define IFIX_CORE_NEWFIELDINFO_HASINITIALIZE_OFFSET UNITYSDK_OFFSET(0x1F982920)
#define IFIX_CORE_NEWFIELDINFO_OBJECTTOINDEX_OFFSET UNITYSDK_OFFSET(0x1F9829C0)
#define IFIX_CORE_NEWFIELDINFO_SETVALUE_OFFSET UNITYSDK_OFFSET(0x1F97FAF0)
#define IFIX_CORE_NEWFIELDINFO_SWEEPRECORDS_OFFSET UNITYSDK_OFFSET(0x1F982020)
#define IFIX_CORE_NEWFIELDINFO_SWEEP_OFFSET UNITYSDK_OFFSET(0x1F9823C0)
#define IFIX_CORE_NEWFIELDINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x1F982BD0)
#define IFIX_CORE_NEWFIELDINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x1F982BC0)

namespace IFix::Core
{
	inline static constexpr unsigned int NewFieldInfo_TypeDefinitionIndex = 6963;

	class NewFieldInfo : public ::System::Object
	{
	public:
		static ::IFix::Core::ThreadStackInfo** StaticGet_stack()
		{
			return (::IFix::Core::ThreadStackInfo**)Il2CppClass::FromTypeDefinitionIndex(NewFieldInfo_TypeDefinitionIndex)->GetStaticField(0x5C70);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>** StaticGet_valueRecords()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(NewFieldInfo_TypeDefinitionIndex)->GetStaticField(0x5C78);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>** StaticGet_records()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(NewFieldInfo_TypeDefinitionIndex)->GetStaticField(0x5C80);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Object*>** StaticGet_staticRecords()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(NewFieldInfo_TypeDefinitionIndex)->GetStaticField(0x5C88);
		}
		static ::System::Int32* StaticGet_sweepThreshold()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NewFieldInfo_TypeDefinitionIndex)->GetStaticField(0x31B0);
		}
		static ::System::Int32* StaticGet_staticObjectKey()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NewFieldInfo_TypeDefinitionIndex)->GetStaticField(0x31B4);
		}
		static ::System::Int32* StaticGet_createdSinceSweep()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NewFieldInfo_TypeDefinitionIndex)->GetStaticField(0x31B8);
		}
		::IFix::Core::NewFieldInfo_Record* staticRecord; // 0x10
		::System::Type* FieldType; // 0x18
		::System::Type* DeclaringType; // 0x20
		::System::String* Name; // 0x28
		::System::Int32 MethodId; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_CORE_NEWFIELDINFO__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IFIX_CORE_NEWFIELDINFO__CCTOR_OFFSET))();
		}

		::IFix::Core::NewFieldInfo_Record* findRecord(::System::Object* obj, ::System::Boolean create)
		{
			return ((::IFix::Core::NewFieldInfo_Record*(*)(::PVOID, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + IFIX_CORE_NEWFIELDINFO_FINDRECORD_OFFSET))(this, obj, create);
		}

		static ::IFix::Core::NewFieldInfo_Record* FindRecord(::System::Object* obj, ::System::Boolean create)
		{
			return ((::IFix::Core::NewFieldInfo_Record*(*)(::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + IFIX_CORE_NEWFIELDINFO_FINDRECORD_OFFSET))(obj, create);
		}

		static ::System::Void sweepRecords()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IFIX_CORE_NEWFIELDINFO_SWEEPRECORDS_OFFSET))();
		}

		::System::Object* defaultValue()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_CORE_NEWFIELDINFO_DEFAULTVALUE_OFFSET))(this);
		}

		static ::System::Void Sweep()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IFIX_CORE_NEWFIELDINFO_SWEEP_OFFSET))();
		}

		::System::Void CheckInit(::IFix::Core::VirtualMachine* virtualMachine, ::System::Object* obj)
		{
			return ((::System::Void(*)(::PVOID, ::IFix::Core::VirtualMachine*, ::System::Object*))((::PBYTE)hIl2Cpp + IFIX_CORE_NEWFIELDINFO_CHECKINIT_OFFSET))(this, virtualMachine, obj);
		}

		::System::Int32 ObjectToIndex(::System::Object* obj)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + IFIX_CORE_NEWFIELDINFO_OBJECTTOINDEX_OFFSET))(this, obj);
		}

		::System::Boolean HasInitialize(::System::Object* obj)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + IFIX_CORE_NEWFIELDINFO_HASINITIALIZE_OFFSET))(this, obj);
		}

		::System::Object* GetValue(::System::Object* obj)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + IFIX_CORE_NEWFIELDINFO_GETVALUE_OFFSET))(this, obj);
		}

		::System::Object* GetValue_1(::IFix::Core::VirtualMachine* virtualMachine, ::System::Object* obj)
		{
			return ((::System::Object*(*)(::PVOID, ::IFix::Core::VirtualMachine*, ::System::Object*))((::PBYTE)hIl2Cpp + IFIX_CORE_NEWFIELDINFO_GETVALUE_1_OFFSET))(this, virtualMachine, obj);
		}

		::System::Void SetValue(::System::Object* obj, ::System::Object* value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + IFIX_CORE_NEWFIELDINFO_SETVALUE_OFFSET))(this, obj, value);
		}
	};
}
