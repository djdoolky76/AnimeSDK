#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/EnumData.h"
#include "unitysdk/UnityEngine/EnumDataUtility_CachedType.h"
#include "unitysdk/UnityEngine/EnumDataUtility___c__DisplayClass8_0.h"

namespace System { class String; }
namespace System { class Type; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Reflection { class FieldInfo; }

#define UNITYENGINE_ENUMDATAUTILITY_CHECKOBSOLETEADDITION_OFFSET UNITYSDK_OFFSET(0x15089180)
#define UNITYENGINE_ENUMDATAUTILITY_ENUMNAMEFROMENUMFIELD_OFFSET UNITYSDK_OFFSET(0x15088F80)
#define UNITYENGINE_ENUMDATAUTILITY_ENUMTOOLTIPFROMENUMFIELD_OFFSET UNITYSDK_OFFSET(0x1508A8A0)
#define UNITYENGINE_ENUMDATAUTILITY_GETCACHEDENUMDATA_OFFSET UNITYSDK_OFFSET(0x15089240)
#define UNITYENGINE_ENUMDATAUTILITY_HANDLEINSPECTORORDERATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1508A1D0)
#define UNITYENGINE_ENUMDATAUTILITY__CCTOR_OFFSET UNITYSDK_OFFSET(0x15088F00)
#define UNITYENGINE_ENUMDATAUTILITY__ENUMNAMEFROMENUMFIELD_G__NICIFYNAME_8_0_OFFSET UNITYSDK_OFFSET(0x15089110)

namespace UnityEngine
{
	inline static constexpr unsigned int EnumDataUtility_TypeDefinitionIndex = 52774;

	class EnumDataUtility : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Object*, ::System::Type*>, ::UnityEngine::EnumData>** StaticGet_s_EnumData()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Object*, ::System::Type*>, ::UnityEngine::EnumData>**)Il2CppClass::FromTypeDefinitionIndex(EnumDataUtility_TypeDefinitionIndex)->GetStaticField(0x2A4D0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_ENUMDATAUTILITY__CCTOR_OFFSET))();
		}

		static ::System::String* EnumNameFromEnumField(::System::Reflection::FieldInfo* AFE21B5EA2CE9E97, ::System::Func_2<::System::String*, ::System::String*>* FBA126B5EEF33CC5)
		{
			return ((::System::String*(*)(::System::Reflection::FieldInfo*, ::System::Func_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_ENUMDATAUTILITY_ENUMNAMEFROMENUMFIELD_OFFSET))(AFE21B5EA2CE9E97, FBA126B5EEF33CC5);
		}

		static ::System::Boolean CheckObsoleteAddition(::System::Reflection::FieldInfo* AFE21B5EA2CE9E97, ::UnityEngine::EnumDataUtility_CachedType BC3C44D62B45188A)
		{
			return ((::System::Boolean(*)(::System::Reflection::FieldInfo*, ::UnityEngine::EnumDataUtility_CachedType))((::PBYTE)hIl2Cpp + UNITYENGINE_ENUMDATAUTILITY_CHECKOBSOLETEADDITION_OFFSET))(AFE21B5EA2CE9E97, BC3C44D62B45188A);
		}

		static ::UnityEngine::EnumData GetCachedEnumData(::System::Type* EE10EA112ED07760, ::UnityEngine::EnumDataUtility_CachedType BC3C44D62B45188A, ::System::Func_2<::System::String*, ::System::String*>* FBA126B5EEF33CC5)
		{
			return ((::UnityEngine::EnumData(*)(::System::Type*, ::UnityEngine::EnumDataUtility_CachedType, ::System::Func_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_ENUMDATAUTILITY_GETCACHEDENUMDATA_OFFSET))(EE10EA112ED07760, BC3C44D62B45188A, FBA126B5EEF33CC5);
		}

		static ::System::String* _EnumNameFromEnumField_g__NicifyName_8_0(::UnityEngine::EnumDataUtility___c__DisplayClass8_0& param_0)
		{
			return ((::System::String*(*)(::UnityEngine::EnumDataUtility___c__DisplayClass8_0&))((::PBYTE)hIl2Cpp + UNITYENGINE_ENUMDATAUTILITY__ENUMNAMEFROMENUMFIELD_G__NICIFYNAME_8_0_OFFSET))(param_0);
		}

		static ::System::String* EnumTooltipFromEnumField(::System::Reflection::FieldInfo* AFE21B5EA2CE9E97)
		{
			return ((::System::String*(*)(::System::Reflection::FieldInfo*))((::PBYTE)hIl2Cpp + UNITYENGINE_ENUMDATAUTILITY_ENUMTOOLTIPFROMENUMFIELD_OFFSET))(AFE21B5EA2CE9E97);
		}

		static ::System::Void HandleInspectorOrderAttribute(::System::Type* EE10EA112ED07760, ::UnityEngine::EnumData& B9F248E9CC366D99)
		{
			return ((::System::Void(*)(::System::Type*, ::UnityEngine::EnumData&))((::PBYTE)hIl2Cpp + UNITYENGINE_ENUMDATAUTILITY_HANDLEINSPECTORORDERATTRIBUTE_OFFSET))(EE10EA112ED07760, B9F248E9CC366D99);
		}
	};
}
