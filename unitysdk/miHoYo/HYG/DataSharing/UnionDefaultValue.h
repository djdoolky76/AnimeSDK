#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/DataSharing/UnionDataType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector3Int.h"
#include "unitysdk/miHoYo/HYG/DataSharing/Primitive.h"

namespace Proto { class LLMArg; }
namespace System { class String; }
namespace System::Reflection { class FieldInfo; }

#define MIHOYO_HYG_DATASHARING_UNIONDEFAULTVALUE_CREATEBYTYPE_1_OFFSET UNITYSDK_OFFSET(0xC6A0610)
#define MIHOYO_HYG_DATASHARING_UNIONDEFAULTVALUE_CREATEBYTYPE_OFFSET UNITYSDK_OFFSET(0xC6A02A0)
#define MIHOYO_HYG_DATASHARING_UNIONDEFAULTVALUE_CREATE_OFFSET UNITYSDK_OFFSET(0xC69F680)
#define MIHOYO_HYG_DATASHARING_UNIONDEFAULTVALUE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC69FF20)
#define MIHOYO_HYG_DATASHARING_UNIONDEFAULTVALUE_TRYPARSEVECTOR2INT_OFFSET UNITYSDK_OFFSET(0xC69F0C0)
#define MIHOYO_HYG_DATASHARING_UNIONDEFAULTVALUE_TRYPARSEVECTOR2_OFFSET UNITYSDK_OFFSET(0xC69F3B0)
#define MIHOYO_HYG_DATASHARING_UNIONDEFAULTVALUE_TRYPARSEVECTOR3INT_OFFSET UNITYSDK_OFFSET(0xC69ED50)
#define MIHOYO_HYG_DATASHARING_UNIONDEFAULTVALUE_TRYPARSEVECTOR3_OFFSET UNITYSDK_OFFSET(0xC6A1150)
#define MIHOYO_HYG_DATASHARING_UNIONDEFAULTVALUE__CCTOR_OFFSET UNITYSDK_OFFSET(0xC69FFC0)
#define MIHOYO_HYG_DATASHARING_UNIONDEFAULTVALUE__CTOR_OFFSET UNITYSDK_OFFSET(0xC69F3A0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int UnionDefaultValue_TypeDefinitionIndex = 13747;

	class UnionDefaultValue : public ::System::Object
	{
	public:
		static ::System::Reflection::FieldInfo** StaticGet_Vector3Field()
		{
			return (::System::Reflection::FieldInfo**)Il2CppClass::FromTypeDefinitionIndex(UnionDefaultValue_TypeDefinitionIndex)->GetStaticField(0xF7B0, 2);
		}
		static ::System::Reflection::FieldInfo** StaticGet_BoolField()
		{
			return (::System::Reflection::FieldInfo**)Il2CppClass::FromTypeDefinitionIndex(UnionDefaultValue_TypeDefinitionIndex)->GetStaticField(0xF7B8, 2);
		}
		static ::System::Reflection::FieldInfo** StaticGet_UInt64Field()
		{
			return (::System::Reflection::FieldInfo**)Il2CppClass::FromTypeDefinitionIndex(UnionDefaultValue_TypeDefinitionIndex)->GetStaticField(0xF7C0, 2);
		}
		static ::System::Reflection::FieldInfo** StaticGet_Vector3IntField()
		{
			return (::System::Reflection::FieldInfo**)Il2CppClass::FromTypeDefinitionIndex(UnionDefaultValue_TypeDefinitionIndex)->GetStaticField(0xF7C8, 2);
		}
		static ::System::Reflection::FieldInfo** StaticGet_Vector2IntField()
		{
			return (::System::Reflection::FieldInfo**)Il2CppClass::FromTypeDefinitionIndex(UnionDefaultValue_TypeDefinitionIndex)->GetStaticField(0xF7D0, 2);
		}
		static ::System::Reflection::FieldInfo** StaticGet_Int32Field()
		{
			return (::System::Reflection::FieldInfo**)Il2CppClass::FromTypeDefinitionIndex(UnionDefaultValue_TypeDefinitionIndex)->GetStaticField(0xF7D8, 2);
		}
		static ::System::Reflection::FieldInfo** StaticGet_Vector2Field()
		{
			return (::System::Reflection::FieldInfo**)Il2CppClass::FromTypeDefinitionIndex(UnionDefaultValue_TypeDefinitionIndex)->GetStaticField(0xF7E0, 2);
		}
		static ::System::Reflection::FieldInfo** StaticGet_DoubleField()
		{
			return (::System::Reflection::FieldInfo**)Il2CppClass::FromTypeDefinitionIndex(UnionDefaultValue_TypeDefinitionIndex)->GetStaticField(0xF7E8, 2);
		}
		static ::System::Reflection::FieldInfo** StaticGet_FloatField()
		{
			return (::System::Reflection::FieldInfo**)Il2CppClass::FromTypeDefinitionIndex(UnionDefaultValue_TypeDefinitionIndex)->GetStaticField(0xF7F0, 2);
		}
		static ::System::Reflection::FieldInfo** StaticGet_UInt32Field()
		{
			return (::System::Reflection::FieldInfo**)Il2CppClass::FromTypeDefinitionIndex(UnionDefaultValue_TypeDefinitionIndex)->GetStaticField(0xF7F8, 2);
		}
		static ::System::Reflection::FieldInfo** StaticGet_Int64Field()
		{
			return (::System::Reflection::FieldInfo**)Il2CppClass::FromTypeDefinitionIndex(UnionDefaultValue_TypeDefinitionIndex)->GetStaticField(0xF800, 2);
		}
		// static const ::System::String* FieldName; // 0x0
		// static const ::System::Reflection::BindingFlags Flags = 0x24; // 0x0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_UNIONDEFAULTVALUE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_UNIONDEFAULTVALUE__CCTOR_OFFSET))();
		}

		static ::System::Boolean TryParseVector3Int(::System::String* B672955B96487E21, ::UnityEngine::Vector3Int& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::String*, ::UnityEngine::Vector3Int&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_UNIONDEFAULTVALUE_TRYPARSEVECTOR3INT_OFFSET))(B672955B96487E21, EA4F97DD668BF1E6);
		}

		static ::System::Boolean TryParseVector2Int(::System::String* B672955B96487E21, ::UnityEngine::Vector2Int& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::String*, ::UnityEngine::Vector2Int&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_UNIONDEFAULTVALUE_TRYPARSEVECTOR2INT_OFFSET))(B672955B96487E21, EA4F97DD668BF1E6);
		}

		static ::System::Boolean TryParseVector2(::System::String* B672955B96487E21, ::UnityEngine::Vector2& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::String*, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_UNIONDEFAULTVALUE_TRYPARSEVECTOR2_OFFSET))(B672955B96487E21, EA4F97DD668BF1E6);
		}

		static ::miHoYo::HYG::DataSharing::UnionDefaultValue* Create(::miHoYo::HYG::DataSharing::Primitive B20D3BAD066321EB)
		{
			return ((::miHoYo::HYG::DataSharing::UnionDefaultValue*(*)(::miHoYo::HYG::DataSharing::Primitive))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_UNIONDEFAULTVALUE_CREATE_OFFSET))(B20D3BAD066321EB);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_UNIONDEFAULTVALUE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		static ::miHoYo::HYG::DataSharing::UnionDefaultValue* CreateByType(::miHoYo::HYG::DataSharing::UnionDataType B622DBBE53D4CFAB)
		{
			return ((::miHoYo::HYG::DataSharing::UnionDefaultValue*(*)(::miHoYo::HYG::DataSharing::UnionDataType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_UNIONDEFAULTVALUE_CREATEBYTYPE_OFFSET))(B622DBBE53D4CFAB);
		}

		static ::miHoYo::HYG::DataSharing::UnionDefaultValue* CreateByType_1(::miHoYo::HYG::DataSharing::UnionDataType B622DBBE53D4CFAB, ::Proto::LLMArg* E195662459BB85EA)
		{
			return ((::miHoYo::HYG::DataSharing::UnionDefaultValue*(*)(::miHoYo::HYG::DataSharing::UnionDataType, ::Proto::LLMArg*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_UNIONDEFAULTVALUE_CREATEBYTYPE_1_OFFSET))(B622DBBE53D4CFAB, E195662459BB85EA);
		}

		static ::System::Boolean TryParseVector3(::System::String* B672955B96487E21, ::UnityEngine::Vector3& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::String*, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_UNIONDEFAULTVALUE_TRYPARSEVECTOR3_OFFSET))(B672955B96487E21, EA4F97DD668BF1E6);
		}
	};
}
