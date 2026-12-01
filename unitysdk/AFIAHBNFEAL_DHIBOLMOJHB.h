#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }

#define AFIAHBNFEAL_DHIBOLMOJHB_NAEINNPGPBH_OFFSET UNITYSDK_OFFSET(0x2150DFA0)
#define AFIAHBNFEAL_DHIBOLMOJHB__CCTOR_OFFSET UNITYSDK_OFFSET(0x2150DE90)
#define AFIAHBNFEAL_DHIBOLMOJHB__CTOR_OFFSET UNITYSDK_OFFSET(0x2150DE80)

inline static constexpr unsigned int AFIAHBNFEAL_DHIBOLMOJHB_TypeDefinitionIndex = 29066;

class AFIAHBNFEAL_DHIBOLMOJHB : public ::System::Object
{
public:
	static ::System::Func_3<::System::String*, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*, ::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*>>** StaticGet_LOPDPKAEPHB()
	{
		return (::System::Func_3<::System::String*, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*, ::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*>>**)Il2CppClass::FromTypeDefinitionIndex(AFIAHBNFEAL_DHIBOLMOJHB_TypeDefinitionIndex)->GetStaticField(0x26910);
	}
	static ::System::Func_3<::System::String*, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*, ::System::String*>** StaticGet_NGPODGLHJCJ()
	{
		return (::System::Func_3<::System::String*, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(AFIAHBNFEAL_DHIBOLMOJHB_TypeDefinitionIndex)->GetStaticField(0x26918);
	}
	static ::System::Func_3<::System::String*, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*, ::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::Nullable_1<::System::Int32>>>** StaticGet_KLFJOJPBOFO()
	{
		return (::System::Func_3<::System::String*, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*, ::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::Nullable_1<::System::Int32>>>**)Il2CppClass::FromTypeDefinitionIndex(AFIAHBNFEAL_DHIBOLMOJHB_TypeDefinitionIndex)->GetStaticField(0x26920);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFIAHBNFEAL_DHIBOLMOJHB__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AFIAHBNFEAL_DHIBOLMOJHB__CCTOR_OFFSET))();
	}

	static ::System::Func_3<::System::String*, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*, ::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::Int32>>* NAEINNPGPBH(::System::Int32 LMABPCEMEEM)
	{
		return ((::System::Func_3<::System::String*, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*, ::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::Int32>>*(*)(::System::Int32))((::PBYTE)hIl2Cpp + AFIAHBNFEAL_DHIBOLMOJHB_NAEINNPGPBH_OFFSET))(LMABPCEMEEM);
	}
};
