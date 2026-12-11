#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace System { class Object; }
namespace System { class String; }
namespace miHoYo::HYG { class RepSerializeContext; }

#define MIHOYO_HYG_ENTITIES_CREATUREPOINTINDEX_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0xD470CD0)
#define MIHOYO_HYG_ENTITIES_CREATUREPOINTINDEX_EQUALS_1_OFFSET UNITYSDK_OFFSET(0xD470E80)
#define MIHOYO_HYG_ENTITIES_CREATUREPOINTINDEX_EQUALS_OFFSET UNITYSDK_OFFSET(0xD470330)
#define MIHOYO_HYG_ENTITIES_CREATUREPOINTINDEX_GENDELTA_OFFSET UNITYSDK_OFFSET(0xD4705D0)
#define MIHOYO_HYG_ENTITIES_CREATUREPOINTINDEX_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xD46FCD0)
#define MIHOYO_HYG_ENTITIES_CREATUREPOINTINDEX_GET_ID_OFFSET UNITYSDK_OFFSET(0xD470C70)
#define MIHOYO_HYG_ENTITIES_CREATUREPOINTINDEX_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xD46FDE0)
#define MIHOYO_HYG_ENTITIES_CREATUREPOINTINDEX_GET_OWNERGUID_OFFSET UNITYSDK_OFFSET(0xD470C60)
#define MIHOYO_HYG_ENTITIES_CREATUREPOINTINDEX_MERGEDELTA_OFFSET UNITYSDK_OFFSET(0xD46FDF0)
#define MIHOYO_HYG_ENTITIES_CREATUREPOINTINDEX_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xD46FD10)
#define MIHOYO_HYG_ENTITIES_CREATUREPOINTINDEX_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xD470420)
#define MIHOYO_HYG_ENTITIES_CREATUREPOINTINDEX_SERIALIZE_OFFSET UNITYSDK_OFFSET(0xD4701E0)
#define MIHOYO_HYG_ENTITIES_CREATUREPOINTINDEX_SET_ID_OFFSET UNITYSDK_OFFSET(0xD470F80)
#define MIHOYO_HYG_ENTITIES_CREATUREPOINTINDEX_SET_OWNERGUID_OFFSET UNITYSDK_OFFSET(0xD470E70)
#define MIHOYO_HYG_ENTITIES_CREATUREPOINTINDEX_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD470B20)
#define MIHOYO_HYG_ENTITIES_CREATUREPOINTINDEX__CTOR_OFFSET UNITYSDK_OFFSET(0xD470E60)
#define MIHOYO_HYG_ENTITIES_CREATUREPOINTINDEX___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD470C80)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int CreaturePointIndex_TypeDefinitionIndex = 18573;

	struct alignas(4) CreaturePointIndex
	{
		// static const ::System::UInt32 InvalidId = 0x0; // 0x0
		::System::UInt64 _OwnerGuid_k__BackingField; // 0x10
		::System::UInt32 _Id_k__BackingField; // 0x18

		::System::Void _ctor(::System::UInt64 A44B896FEB8EAF37, ::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREPOINTINDEX__CTOR_OFFSET))(this, A44B896FEB8EAF37, F91819856C862CCF);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREPOINTINDEX_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::Entities::CreaturePointIndex AFCA99D64D1661F2, ::miHoYo::HYG::Entities::CreaturePointIndex F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Entities::CreaturePointIndex, ::miHoYo::HYG::Entities::CreaturePointIndex))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREPOINTINDEX_OP_EQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::System::Boolean get_IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREPOINTINDEX_GET_ISVALID_OFFSET))(this);
		}

		::System::Void MergeDelta(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREPOINTINDEX_MERGEDELTA_OFFSET))(this, B8025DF1FB0FB262);
		}

		::System::Void Serialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREPOINTINDEX_SERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}

		/*
		::System::Boolean Equals(::miHoYo::HYG::Entities::CreaturePointIndex EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::CreaturePointIndex))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREPOINTINDEX_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::Entities::CreaturePointIndex AFCA99D64D1661F2, ::miHoYo::HYG::Entities::CreaturePointIndex F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Entities::CreaturePointIndex, ::miHoYo::HYG::Entities::CreaturePointIndex))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREPOINTINDEX_OP_INEQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::System::Boolean GenDelta(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREPOINTINDEX_GENDELTA_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREPOINTINDEX_TOSTRING_OFFSET))(this);
		}

		::System::UInt64 get_OwnerGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREPOINTINDEX_GET_OWNERGUID_OFFSET))(this);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREPOINTINDEX_GET_ID_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREPOINTINDEX___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void Deserialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREPOINTINDEX_DESERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void set_OwnerGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREPOINTINDEX_SET_OWNERGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREPOINTINDEX_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREPOINTINDEX_SET_ID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
