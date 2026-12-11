#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_AI_WORLDINCIDENTARBITERNAME_EQUALS_1_OFFSET UNITYSDK_OFFSET(0xC8D0080)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITERNAME_EQUALS_OFFSET UNITYSDK_OFFSET(0xC8CFE30)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITERNAME_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xC8D01A0)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITERNAME_GET_HASHCACHE_OFFSET UNITYSDK_OFFSET(0xC8CFEE0)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITERNAME_GET_ISNULLOREMPTY_OFFSET UNITYSDK_OFFSET(0xC8D0180)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITERNAME_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xC8CFF30)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITERNAME_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xC8CFC20)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITERNAME_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xC8D01F0)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITERNAME_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC8CFD90)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITERNAME__CTOR_OFFSET UNITYSDK_OFFSET(0xC8CFD00)
#define MIHOYO_HYG_AI_WORLDINCIDENTARBITERNAME___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC8CFD40)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int WorldIncidentArbiterName_TypeDefinitionIndex = 14740;

	struct alignas(8) WorldIncidentArbiterName
	{
		::System::String* _value; // 0x10
		::System::Int32 _hashCache; // 0x18
		::System::Boolean _isHashCacheGenerated; // 0x1C

		::System::Void _ctor(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITERNAME__CTOR_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		/*
		static ::miHoYo::HYG::AI::WorldIncidentArbiterName op_Implicit(::System::String* F26414C46C419C55)
		{
			return ((::miHoYo::HYG::AI::WorldIncidentArbiterName(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITERNAME_OP_IMPLICIT_OFFSET))(F26414C46C419C55);
		}
		*/

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITERNAME___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITERNAME_TOSTRING_OFFSET))(this);
		}

		/*
		::System::Boolean Equals(::miHoYo::HYG::AI::WorldIncidentArbiterName EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::AI::WorldIncidentArbiterName))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITERNAME_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::AI::WorldIncidentArbiterName BF834F5665C88EA2, ::miHoYo::HYG::AI::WorldIncidentArbiterName E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::AI::WorldIncidentArbiterName, ::miHoYo::HYG::AI::WorldIncidentArbiterName))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITERNAME_OP_EQUALITY_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}
		*/

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITERNAME_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get_IsNullOrEmpty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITERNAME_GET_ISNULLOREMPTY_OFFSET))(this);
		}

		::System::Int32 get_HashCache()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITERNAME_GET_HASHCACHE_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITERNAME_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::AI::WorldIncidentArbiterName BF834F5665C88EA2, ::miHoYo::HYG::AI::WorldIncidentArbiterName E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::AI::WorldIncidentArbiterName, ::miHoYo::HYG::AI::WorldIncidentArbiterName))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTARBITERNAME_OP_INEQUALITY_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}
		*/
	};
}
