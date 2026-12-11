#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class WeakReference; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Dynamic { class ExpandoObject; }

#define SYSTEM_DYNAMIC_EXPANDOCLASS_FINDNEWCLASS_OFFSET UNITYSDK_OFFSET(0x145ADDA0)
#define SYSTEM_DYNAMIC_EXPANDOCLASS_GETTRANSITIONLIST_OFFSET UNITYSDK_OFFSET(0x145AE1C0)
#define SYSTEM_DYNAMIC_EXPANDOCLASS_GETVALUEINDEXCASEINSENSITIVE_OFFSET UNITYSDK_OFFSET(0x145ADAE0)
#define SYSTEM_DYNAMIC_EXPANDOCLASS_GETVALUEINDEXCASESENSITIVE_OFFSET UNITYSDK_OFFSET(0x145ADCA0)
#define SYSTEM_DYNAMIC_EXPANDOCLASS_GETVALUEINDEX_OFFSET UNITYSDK_OFFSET(0x145ADA50)
#define SYSTEM_DYNAMIC_EXPANDOCLASS_GET_KEYS_OFFSET UNITYSDK_OFFSET(0x145ADD10)
#define SYSTEM_DYNAMIC_EXPANDOCLASS__CCTOR_OFFSET UNITYSDK_OFFSET(0x145ADD50)
#define SYSTEM_DYNAMIC_EXPANDOCLASS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x145ADD40)
#define SYSTEM_DYNAMIC_EXPANDOCLASS__CTOR_OFFSET UNITYSDK_OFFSET(0x145ADD20)

namespace System::Dynamic
{
	inline static constexpr unsigned int ExpandoClass_TypeDefinitionIndex = 55097;

	class ExpandoClass : public ::System::Object
	{
	public:
		static ::System::Dynamic::ExpandoClass** StaticGet_Empty()
		{
			return (::System::Dynamic::ExpandoClass**)Il2CppClass::FromTypeDefinitionIndex(ExpandoClass_TypeDefinitionIndex)->GetStaticField(0x24EA0, 2);
		}
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::System::WeakReference*>*>* _transitions; // 0x10
		::Il2CppArray<::System::String*>* _keys; // 0x18
		::System::Int32 _hashCode; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_EXPANDOCLASS__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Il2CppArray<::System::String*>* B5B009C02E580B9F, ::System::Int32 FF54D804B60E0384)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::String*>*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_EXPANDOCLASS__CTOR_1_OFFSET))(this, B5B009C02E580B9F, FF54D804B60E0384);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_EXPANDOCLASS__CCTOR_OFFSET))();
		}

		::System::Int32 GetValueIndex(::System::String* E72BDBB74FF9E4A2, ::System::Boolean FE3E1A389C65557D, ::System::Dynamic::ExpandoObject* E6305A864FEE47A4)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Dynamic::ExpandoObject*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_EXPANDOCLASS_GETVALUEINDEX_OFFSET))(this, E72BDBB74FF9E4A2, FE3E1A389C65557D, E6305A864FEE47A4);
		}

		::Il2CppArray<::System::String*>* get_Keys()
		{
			return ((::Il2CppArray<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_EXPANDOCLASS_GET_KEYS_OFFSET))(this);
		}

		::System::Int32 GetValueIndexCaseSensitive(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_EXPANDOCLASS_GETVALUEINDEXCASESENSITIVE_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Dynamic::ExpandoClass* FindNewClass(::System::String* B55C27BCB67E7C85)
		{
			return ((::System::Dynamic::ExpandoClass*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_EXPANDOCLASS_FINDNEWCLASS_OFFSET))(this, B55C27BCB67E7C85);
		}

		::System::Collections::Generic::List_1<::System::WeakReference*>* GetTransitionList(::System::Int32 FF54D804B60E0384)
		{
			return ((::System::Collections::Generic::List_1<::System::WeakReference*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_EXPANDOCLASS_GETTRANSITIONLIST_OFFSET))(this, FF54D804B60E0384);
		}

		::System::Int32 GetValueIndexCaseInsensitive(::System::String* E72BDBB74FF9E4A2, ::System::Dynamic::ExpandoObject* E6305A864FEE47A4)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::Dynamic::ExpandoObject*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_EXPANDOCLASS_GETVALUEINDEXCASEINSENSITIVE_OFFSET))(this, E72BDBB74FF9E4A2, E6305A864FEE47A4);
		}
	};
}
