#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ComponentModel/PropertyTabScope.h"
#include "unitysdk/System/Attribute.h"

namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }

#define SYSTEM_COMPONENTMODEL_PROPERTYTABATTRIBUTE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x14A274B0)
#define SYSTEM_COMPONENTMODEL_PROPERTYTABATTRIBUTE_EQUALS_OFFSET UNITYSDK_OFFSET(0x14A26D30)
#define SYSTEM_COMPONENTMODEL_PROPERTYTABATTRIBUTE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14A274A0)
#define SYSTEM_COMPONENTMODEL_PROPERTYTABATTRIBUTE_GET_TABCLASSES_OFFSET UNITYSDK_OFFSET(0x14A26EC0)
#define SYSTEM_COMPONENTMODEL_PROPERTYTABATTRIBUTE_GET_TABCLASSNAMES_OFFSET UNITYSDK_OFFSET(0x14A26CD0)
#define SYSTEM_COMPONENTMODEL_PROPERTYTABATTRIBUTE_GET_TABSCOPES_OFFSET UNITYSDK_OFFSET(0x14A27490)
#define SYSTEM_COMPONENTMODEL_PROPERTYTABATTRIBUTE_INITIALIZEARRAYS_1_OFFSET UNITYSDK_OFFSET(0x14A269D0)
#define SYSTEM_COMPONENTMODEL_PROPERTYTABATTRIBUTE_INITIALIZEARRAYS_2_OFFSET UNITYSDK_OFFSET(0x14A26D20)
#define SYSTEM_COMPONENTMODEL_PROPERTYTABATTRIBUTE_INITIALIZEARRAYS_OFFSET UNITYSDK_OFFSET(0x14A269C0)
#define SYSTEM_COMPONENTMODEL_PROPERTYTABATTRIBUTE_SET_TABSCOPES_OFFSET UNITYSDK_OFFSET(0x14A27530)
#define SYSTEM_COMPONENTMODEL_PROPERTYTABATTRIBUTE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14A27380)
#define SYSTEM_COMPONENTMODEL_PROPERTYTABATTRIBUTE__CTOR_2_OFFSET UNITYSDK_OFFSET(0x14A27520)
#define SYSTEM_COMPONENTMODEL_PROPERTYTABATTRIBUTE__CTOR_3_OFFSET UNITYSDK_OFFSET(0x14A27540)
#define SYSTEM_COMPONENTMODEL_PROPERTYTABATTRIBUTE__CTOR_4_OFFSET UNITYSDK_OFFSET(0x14A27550)
#define SYSTEM_COMPONENTMODEL_PROPERTYTABATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x14A27240)

namespace System::ComponentModel
{
	inline static constexpr unsigned int PropertyTabAttribute_TypeDefinitionIndex = 49992;

	class PropertyTabAttribute : public ::System::Attribute
	{
	public:
		::Il2CppArray<::System::Type*>* _tabClasses; // 0x10
		::Il2CppArray<::System::ComponentModel::PropertyTabScope>* _TabScopes_k__BackingField; // 0x18
		::Il2CppArray<::System::String*>* _tabClassNames; // 0x20

		::System::Void _ctor(::System::Type* FAB747D32CA5AAB5, ::System::ComponentModel::PropertyTabScope F1F76E237EA9873B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::ComponentModel::PropertyTabScope))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_PROPERTYTABATTRIBUTE__CTOR_OFFSET))(this, FAB747D32CA5AAB5, F1F76E237EA9873B);
		}

		::System::Void _ctor_1(::System::String* FA75A805B9786447, ::System::ComponentModel::PropertyTabScope F1F76E237EA9873B)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::ComponentModel::PropertyTabScope))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_PROPERTYTABATTRIBUTE__CTOR_1_OFFSET))(this, FA75A805B9786447, F1F76E237EA9873B);
		}

		::System::Void _ctor_2(::System::Type* FAB747D32CA5AAB5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_PROPERTYTABATTRIBUTE__CTOR_2_OFFSET))(this, FAB747D32CA5AAB5);
		}

		::System::Void _ctor_3(::System::String* FA75A805B9786447)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_PROPERTYTABATTRIBUTE__CTOR_3_OFFSET))(this, FA75A805B9786447);
		}

		::System::Void _ctor_4()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_PROPERTYTABATTRIBUTE__CTOR_4_OFFSET))(this);
		}

		::System::Void InitializeArrays(::Il2CppArray<::System::String*>* ABB41694FCD52AFA, ::Il2CppArray<::System::ComponentModel::PropertyTabScope>* EEB1D23A9407C0D9)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::ComponentModel::PropertyTabScope>*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_PROPERTYTABATTRIBUTE_INITIALIZEARRAYS_OFFSET))(this, ABB41694FCD52AFA, EEB1D23A9407C0D9);
		}

		::System::Void InitializeArrays_1(::Il2CppArray<::System::String*>* ABB41694FCD52AFA, ::Il2CppArray<::System::Type*>* F63D06D5480363D4, ::Il2CppArray<::System::ComponentModel::PropertyTabScope>* EEB1D23A9407C0D9)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::ComponentModel::PropertyTabScope>*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_PROPERTYTABATTRIBUTE_INITIALIZEARRAYS_1_OFFSET))(this, ABB41694FCD52AFA, F63D06D5480363D4, EEB1D23A9407C0D9);
		}

		::Il2CppArray<::System::String*>* get_TabClassNames()
		{
			return ((::Il2CppArray<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_PROPERTYTABATTRIBUTE_GET_TABCLASSNAMES_OFFSET))(this);
		}

		::System::Void InitializeArrays_2(::Il2CppArray<::System::Type*>* F63D06D5480363D4, ::Il2CppArray<::System::ComponentModel::PropertyTabScope>* EEB1D23A9407C0D9)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::ComponentModel::PropertyTabScope>*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_PROPERTYTABATTRIBUTE_INITIALIZEARRAYS_2_OFFSET))(this, F63D06D5480363D4, EEB1D23A9407C0D9);
		}

		::System::Boolean Equals(::System::ComponentModel::PropertyTabAttribute* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::ComponentModel::PropertyTabAttribute*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_PROPERTYTABATTRIBUTE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Il2CppArray<::System::ComponentModel::PropertyTabScope>* get_TabScopes()
		{
			return ((::Il2CppArray<::System::ComponentModel::PropertyTabScope>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_PROPERTYTABATTRIBUTE_GET_TABSCOPES_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_PROPERTYTABATTRIBUTE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals_1(::System::Object* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_PROPERTYTABATTRIBUTE_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_TabScopes(::Il2CppArray<::System::ComponentModel::PropertyTabScope>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::ComponentModel::PropertyTabScope>*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_PROPERTYTABATTRIBUTE_SET_TABSCOPES_OFFSET))(this, E195662459BB85EA);
		}

		::Il2CppArray<::System::Type*>* get_TabClasses()
		{
			return ((::Il2CppArray<::System::Type*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_PROPERTYTABATTRIBUTE_GET_TABCLASSES_OFFSET))(this);
		}
	};
}
