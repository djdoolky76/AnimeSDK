#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_GAMESCENEINDEX_EQUALS_1_OFFSET UNITYSDK_OFFSET(0xCDBD2A0)
#define MIHOYO_HYG_GAMESCENEINDEX_EQUALS_OFFSET UNITYSDK_OFFSET(0xCDBCF20)
#define MIHOYO_HYG_GAMESCENEINDEX_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xCDBCF90)
#define MIHOYO_HYG_GAMESCENEINDEX_GET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0xCDBCE00)
#define MIHOYO_HYG_GAMESCENEINDEX_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xCDBD030)
#define MIHOYO_HYG_GAMESCENEINDEX_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0xCDBCDE0)
#define MIHOYO_HYG_GAMESCENEINDEX_GET_WORLDID_OFFSET UNITYSDK_OFFSET(0xCDBCDD0)
#define MIHOYO_HYG_GAMESCENEINDEX_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xCDBCE30)
#define MIHOYO_HYG_GAMESCENEINDEX_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xCDBD060)
#define MIHOYO_HYG_GAMESCENEINDEX_SET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0xCDBCE10)
#define MIHOYO_HYG_GAMESCENEINDEX_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0xCDBCE20)
#define MIHOYO_HYG_GAMESCENEINDEX_SET_WORLDID_OFFSET UNITYSDK_OFFSET(0xCDBCDF0)
#define MIHOYO_HYG_GAMESCENEINDEX_TOSTRING_OFFSET UNITYSDK_OFFSET(0xCDBD150)
#define MIHOYO_HYG_GAMESCENEINDEX__CTOR_OFFSET UNITYSDK_OFFSET(0xCDBD050)
#define MIHOYO_HYG_GAMESCENEINDEX___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xCDBCFB0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GameSceneIndex_TypeDefinitionIndex = 16277;

	struct alignas(4) GameSceneIndex
	{
		::System::UInt32 _SceneId_k__BackingField; // 0x10
		::System::Byte _padding0[0x4];
		::System::UInt64 _InstanceId_k__BackingField; // 0x18
		::System::UInt64 _WorldId_k__BackingField; // 0x20

		::System::Void _ctor(::System::UInt32 B7B1DD6A2D7BC6EC, ::System::UInt64 AB72DF20C32FC406, ::System::UInt64 FA612E07FD9416A8)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt64, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEINDEX__CTOR_OFFSET))(this, B7B1DD6A2D7BC6EC, AB72DF20C32FC406, FA612E07FD9416A8);
		}

		::System::UInt64 get_WorldId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEINDEX_GET_WORLDID_OFFSET))(this);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEINDEX_GET_SCENEID_OFFSET))(this);
		}

		::System::Void set_WorldId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEINDEX_SET_WORLDID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_InstanceId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEINDEX_GET_INSTANCEID_OFFSET))(this);
		}

		::System::Void set_InstanceId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEINDEX_SET_INSTANCEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEINDEX_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::GameSceneIndex FCE701EDA934F910, ::miHoYo::HYG::GameSceneIndex EE5C8537E55DE083)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::GameSceneIndex, ::miHoYo::HYG::GameSceneIndex))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEINDEX_OP_EQUALITY_OFFSET))(FCE701EDA934F910, EE5C8537E55DE083);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEINDEX_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEINDEX_GETHASHCODE_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEINDEX___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Boolean get_IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEINDEX_GET_ISVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::GameSceneIndex FCE701EDA934F910, ::miHoYo::HYG::GameSceneIndex EE5C8537E55DE083)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::GameSceneIndex, ::miHoYo::HYG::GameSceneIndex))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEINDEX_OP_INEQUALITY_OFFSET))(FCE701EDA934F910, EE5C8537E55DE083);
		}
		*/

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEINDEX_TOSTRING_OFFSET))(this);
		}

		/*
		::System::Boolean Equals_1(::miHoYo::HYG::GameSceneIndex EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameSceneIndex))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEINDEX_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/
	};
}
