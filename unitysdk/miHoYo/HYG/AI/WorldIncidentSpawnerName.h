#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_AI_WORLDINCIDENTSPAWNERNAME_EQUALS_1_OFFSET UNITYSDK_OFFSET(0xBF62E20)
#define MIHOYO_HYG_AI_WORLDINCIDENTSPAWNERNAME_EQUALS_OFFSET UNITYSDK_OFFSET(0xBF62A40)
#define MIHOYO_HYG_AI_WORLDINCIDENTSPAWNERNAME_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xBF62C40)
#define MIHOYO_HYG_AI_WORLDINCIDENTSPAWNERNAME_GET_HASHCACHE_OFFSET UNITYSDK_OFFSET(0xBF62800)
#define MIHOYO_HYG_AI_WORLDINCIDENTSPAWNERNAME_GET_ISNULLOREMPTY_OFFSET UNITYSDK_OFFSET(0xBF62DB0)
#define MIHOYO_HYG_AI_WORLDINCIDENTSPAWNERNAME_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xBF628F0)
#define MIHOYO_HYG_AI_WORLDINCIDENTSPAWNERNAME_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xBF62C90)
#define MIHOYO_HYG_AI_WORLDINCIDENTSPAWNERNAME_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xBF62AF0)
#define MIHOYO_HYG_AI_WORLDINCIDENTSPAWNERNAME_TOSTRING_OFFSET UNITYSDK_OFFSET(0xBF62850)
#define MIHOYO_HYG_AI_WORLDINCIDENTSPAWNERNAME__CTOR_OFFSET UNITYSDK_OFFSET(0xBF62D70)
#define MIHOYO_HYG_AI_WORLDINCIDENTSPAWNERNAME___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xBF62DD0)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int WorldIncidentSpawnerName_TypeDefinitionIndex = 11202;

	struct alignas(8) WorldIncidentSpawnerName
	{
		::System::String* _value; // 0x10
		::System::Int32 _hashCache; // 0x18
		::System::Boolean _isHashCacheGenerated; // 0x1C

		::System::Void _ctor(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTSPAWNERNAME__CTOR_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Int32 get_HashCache()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTSPAWNERNAME_GET_HASHCACHE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTSPAWNERNAME_TOSTRING_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::AI::WorldIncidentSpawnerName BF834F5665C88EA2, ::miHoYo::HYG::AI::WorldIncidentSpawnerName E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::AI::WorldIncidentSpawnerName, ::miHoYo::HYG::AI::WorldIncidentSpawnerName))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTSPAWNERNAME_OP_EQUALITY_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::AI::WorldIncidentSpawnerName BF834F5665C88EA2, ::miHoYo::HYG::AI::WorldIncidentSpawnerName E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::AI::WorldIncidentSpawnerName, ::miHoYo::HYG::AI::WorldIncidentSpawnerName))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTSPAWNERNAME_OP_INEQUALITY_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTSPAWNERNAME_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::AI::WorldIncidentSpawnerName op_Implicit(::System::String* F26414C46C419C55)
		{
			return ((::miHoYo::HYG::AI::WorldIncidentSpawnerName(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTSPAWNERNAME_OP_IMPLICIT_OFFSET))(F26414C46C419C55);
		}
		*/

		::System::Boolean get_IsNullOrEmpty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTSPAWNERNAME_GET_ISNULLOREMPTY_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTSPAWNERNAME___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		/*
		::System::Boolean Equals(::miHoYo::HYG::AI::WorldIncidentSpawnerName EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::AI::WorldIncidentSpawnerName))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTSPAWNERNAME_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTSPAWNERNAME_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
