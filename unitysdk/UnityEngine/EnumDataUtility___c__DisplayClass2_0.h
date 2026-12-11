#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Reflection { class FieldInfo; }

#define UNITYENGINE_ENUMDATAUTILITY___C__DISPLAYCLASS2_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1508A1C0)
#define UNITYENGINE_ENUMDATAUTILITY___C__DISPLAYCLASS2_0__GETCACHEDENUMDATA_B__0_OFFSET UNITYSDK_OFFSET(0x1508AAD0)

namespace UnityEngine
{
	inline static constexpr unsigned int EnumDataUtility___c__DisplayClass2_0_TypeDefinitionIndex = 52772;

	class EnumDataUtility___c__DisplayClass2_0 : public ::System::Object
	{
	public:
		::System::Func_2<::System::String*, ::System::String*>* nicifyName; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_ENUMDATAUTILITY___C__DISPLAYCLASS2_0__CTOR_OFFSET))(this);
		}

		::System::String* _GetCachedEnumData_b__0(::System::Reflection::FieldInfo* F90DB48AA708249E)
		{
			return ((::System::String*(*)(::PVOID, ::System::Reflection::FieldInfo*))((::PBYTE)hIl2Cpp + UNITYENGINE_ENUMDATAUTILITY___C__DISPLAYCLASS2_0__GETCACHEDENUMDATA_B__0_OFFSET))(this, F90DB48AA708249E);
		}
	};
}
