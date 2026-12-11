#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_ENTITIES_WWISEEVENTGUID_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x8C56E90)
#define MIHOYO_HYG_ENTITIES_WWISEEVENTGUID_EQUALS_OFFSET UNITYSDK_OFFSET(0x8C56E70)
#define MIHOYO_HYG_ENTITIES_WWISEEVENTGUID_FROM_OFFSET UNITYSDK_OFFSET(0x8C570B0)
#define MIHOYO_HYG_ENTITIES_WWISEEVENTGUID_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x8C56E50)
#define MIHOYO_HYG_ENTITIES_WWISEEVENTGUID_GET_ISEMPTY_OFFSET UNITYSDK_OFFSET(0x8C57150)
#define MIHOYO_HYG_ENTITIES_WWISEEVENTGUID_GET_NONE_OFFSET UNITYSDK_OFFSET(0x8C56E60)
#define MIHOYO_HYG_ENTITIES_WWISEEVENTGUID_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x8C56E40)
#define MIHOYO_HYG_ENTITIES_WWISEEVENTGUID_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8C57000)
#define MIHOYO_HYG_ENTITIES_WWISEEVENTGUID_OP_IMPLICIT_1_OFFSET UNITYSDK_OFFSET(0x8C57170)
#define MIHOYO_HYG_ENTITIES_WWISEEVENTGUID_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x8C56F60)
#define MIHOYO_HYG_ENTITIES_WWISEEVENTGUID_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8C56EA0)
#define MIHOYO_HYG_ENTITIES_WWISEEVENTGUID_TO_OFFSET UNITYSDK_OFFSET(0x8C57260)
#define MIHOYO_HYG_ENTITIES_WWISEEVENTGUID__CTOR_OFFSET UNITYSDK_OFFSET(0x8C57160)
#define MIHOYO_HYG_ENTITIES_WWISEEVENTGUID___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8C57210)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int WwiseEventGuid_TypeDefinitionIndex = 2133;

	struct alignas(4) WwiseEventGuid
	{
		::System::UInt32 _value; // 0x10

		::System::Void _ctor(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_WWISEEVENTGUID__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Value()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_WWISEEVENTGUID_GET_VALUE_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_WWISEEVENTGUID_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::Entities::WwiseEventGuid get_None()
		{
			return ((::miHoYo::HYG::Entities::WwiseEventGuid(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_WWISEEVENTGUID_GET_NONE_OFFSET))();
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_WWISEEVENTGUID_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_WWISEEVENTGUID_TOSTRING_OFFSET))(this);
		}

		/*
		static ::System::UInt32 op_Implicit(::miHoYo::HYG::Entities::WwiseEventGuid FACD45542242DFC4)
		{
			return ((::System::UInt32(*)(::miHoYo::HYG::Entities::WwiseEventGuid))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_WWISEEVENTGUID_OP_IMPLICIT_OFFSET))(FACD45542242DFC4);
		}
		*/

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_WWISEEVENTGUID_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void From(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_WWISEEVENTGUID_FROM_OFFSET))(this, E195662459BB85EA);
		}

		/*
		::System::Boolean Equals_1(::miHoYo::HYG::Entities::WwiseEventGuid EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::WwiseEventGuid))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_WWISEEVENTGUID_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Boolean get_IsEmpty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_WWISEEVENTGUID_GET_ISEMPTY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::Entities::WwiseEventGuid op_Implicit_1(::System::UInt32 E195662459BB85EA)
		{
			return ((::miHoYo::HYG::Entities::WwiseEventGuid(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_WWISEEVENTGUID_OP_IMPLICIT_1_OFFSET))(E195662459BB85EA);
		}
		*/

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_WWISEEVENTGUID___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 To()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_WWISEEVENTGUID_TO_OFFSET))(this);
		}
	};
}
