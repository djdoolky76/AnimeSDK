#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define XLUA_OBJECTPOOL_ADD_OFFSET UNITYSDK_OFFSET(0x9F37250)
#define XLUA_OBJECTPOOL_CHECK_OFFSET UNITYSDK_OFFSET(0x9F36CA0)
#define XLUA_OBJECTPOOL_CLEAR_OFFSET UNITYSDK_OFFSET(0x9F36AF0)
#define XLUA_OBJECTPOOL_EXTEND_CAPACITY_OFFSET UNITYSDK_OFFSET(0x9F36F80)
#define XLUA_OBJECTPOOL_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x9F370E0)
#define XLUA_OBJECTPOOL_GET_OFFSET UNITYSDK_OFFSET(0x9F37480)
#define XLUA_OBJECTPOOL_REMOVE_OFFSET UNITYSDK_OFFSET(0x9F369B0)
#define XLUA_OBJECTPOOL_REPLACE_OFFSET UNITYSDK_OFFSET(0x9F36BB0)
#define XLUA_OBJECTPOOL_TRYGETVALUE_OFFSET UNITYSDK_OFFSET(0x9F37130)
#define XLUA_OBJECTPOOL__CTOR_OFFSET UNITYSDK_OFFSET(0x9F37450)

namespace XLua
{
	inline static constexpr unsigned int ObjectPool_TypeDefinitionIndex = 23427;

	class ObjectPool : public ::System::Object
	{
	public:
		// static const ::System::Int32 LIST_END = -0x1; // 0x0
		// static const ::System::Int32 ALLOCED = -0x2; // 0x0
		::Il2CppArray<::System::Object*>* list; // 0x10
		::System::Int32 count; // 0x18
		::System::Int32 freelist; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_OBJECTPOOL__CTOR_OFFSET))(this);
		}

		::System::Object* Remove(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + XLUA_OBJECTPOOL_REMOVE_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_OBJECTPOOL_CLEAR_OFFSET))(this);
		}

		::System::Object* Replace(::System::Int32 A49D34EC4D431153, ::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_OBJECTPOOL_REPLACE_OFFSET))(this, A49D34EC4D431153, F16C4ECA8B1113D9);
		}

		::System::Int32 Check(::System::Int32 F2468CB3391D80F8, ::System::Int32 B5EE9F86CB8DB0F3, ::System::Func_2<::System::Object*, ::System::Boolean>* AA2243EE4F05F1EC, ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Int32>* B7863492664D3BEF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Func_2<::System::Object*, ::System::Boolean>*, ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Int32>*))((::PBYTE)hIl2Cpp + XLUA_OBJECTPOOL_CHECK_OFFSET))(this, F2468CB3391D80F8, B5EE9F86CB8DB0F3, AA2243EE4F05F1EC, B7863492664D3BEF);
		}

		::System::Void extend_capacity()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_OBJECTPOOL_EXTEND_CAPACITY_OFFSET))(this);
		}

		::System::Object* get_Item(::System::Int32 A9C7618D29BF4DC0)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + XLUA_OBJECTPOOL_GET_ITEM_OFFSET))(this, A9C7618D29BF4DC0);
		}

		::System::Boolean TryGetValue(::System::Int32 A49D34EC4D431153, ::System::Object*& E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Object*&))((::PBYTE)hIl2Cpp + XLUA_OBJECTPOOL_TRYGETVALUE_OFFSET))(this, A49D34EC4D431153, E6305A864FEE47A4);
		}

		::System::Int32 Add(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_OBJECTPOOL_ADD_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Object* Get(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + XLUA_OBJECTPOOL_GET_OFFSET))(this, A49D34EC4D431153);
		}
	};
}
