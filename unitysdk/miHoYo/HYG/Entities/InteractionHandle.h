#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace System { class Object; }
namespace System { class String; }
namespace miHoYo::HYG { class RepSerializeContext; }

#define MIHOYO_HYG_ENTITIES_INTERACTIONHANDLE_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0xB012300)
#define MIHOYO_HYG_ENTITIES_INTERACTIONHANDLE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0xB0125E0)
#define MIHOYO_HYG_ENTITIES_INTERACTIONHANDLE_EQUALS_OFFSET UNITYSDK_OFFSET(0xB012A50)
#define MIHOYO_HYG_ENTITIES_INTERACTIONHANDLE_GENDELTA_OFFSET UNITYSDK_OFFSET(0xB0125F0)
#define MIHOYO_HYG_ENTITIES_INTERACTIONHANDLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xB012060)
#define MIHOYO_HYG_ENTITIES_INTERACTIONHANDLE_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xB0120C0)
#define MIHOYO_HYG_ENTITIES_INTERACTIONHANDLE_MERGEDELTA_OFFSET UNITYSDK_OFFSET(0xB0120D0)
#define MIHOYO_HYG_ENTITIES_INTERACTIONHANDLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xB012520)
#define MIHOYO_HYG_ENTITIES_INTERACTIONHANDLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xB012A90)
#define MIHOYO_HYG_ENTITIES_INTERACTIONHANDLE_SERIALIZE_OFFSET UNITYSDK_OFFSET(0xB012960)
#define MIHOYO_HYG_ENTITIES_INTERACTIONHANDLE_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB012410)
#define MIHOYO_HYG_ENTITIES_INTERACTIONHANDLE__CCTOR_OFFSET UNITYSDK_OFFSET(0xB012950)
#define MIHOYO_HYG_ENTITIES_INTERACTIONHANDLE__CTOR_OFFSET UNITYSDK_OFFSET(0xB012B50)
#define MIHOYO_HYG_ENTITIES_INTERACTIONHANDLE___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB012070)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int InteractionHandle_TypeDefinitionIndex = 5898;

	struct alignas(4) InteractionHandle
	{
		static ::miHoYo::HYG::Entities::InteractionHandle* StaticGet_Invalid()
		{
			return (::miHoYo::HYG::Entities::InteractionHandle*)Il2CppClass::FromTypeDefinitionIndex(InteractionHandle_TypeDefinitionIndex)->GetStaticField(0x2EC0, 1);
		}
		::System::UInt32 internalHandle; // 0x10

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIONHANDLE__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::UInt32 F1D7159E95A351DA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIONHANDLE__CTOR_OFFSET))(this, F1D7159E95A351DA);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIONHANDLE_GETHASHCODE_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIONHANDLE___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Boolean get_IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIONHANDLE_GET_ISVALID_OFFSET))(this);
		}

		::System::Void MergeDelta(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIONHANDLE_MERGEDELTA_OFFSET))(this, B8025DF1FB0FB262);
		}

		::System::Void Deserialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIONHANDLE_DESERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIONHANDLE_TOSTRING_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::Entities::InteractionHandle BF834F5665C88EA2, ::miHoYo::HYG::Entities::InteractionHandle E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Entities::InteractionHandle, ::miHoYo::HYG::Entities::InteractionHandle))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIONHANDLE_OP_EQUALITY_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}
		*/

		::System::Boolean GenDelta(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIONHANDLE_GENDELTA_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
		}

		::System::Void Serialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIONHANDLE_SERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIONHANDLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::Entities::InteractionHandle BF834F5665C88EA2, ::miHoYo::HYG::Entities::InteractionHandle E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Entities::InteractionHandle, ::miHoYo::HYG::Entities::InteractionHandle))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIONHANDLE_OP_INEQUALITY_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}
		*/

		/*
		::System::Boolean Equals_1(::miHoYo::HYG::Entities::InteractionHandle EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::InteractionHandle))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIONHANDLE_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/
	};
}
