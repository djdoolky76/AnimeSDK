#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/EbpOverrideValueWrapper_ValueKind.h"

namespace Proto { class Variant; }
namespace System { class Object; }
namespace miHoYo::HYG::Scripting { class IHScriptVariable; }

#define MIHOYO_HYG_ENTITIES_EBPOVERRIDEVALUEWRAPPER_EQUALS_1_OFFSET UNITYSDK_OFFSET(0xBCCCC30)
#define MIHOYO_HYG_ENTITIES_EBPOVERRIDEVALUEWRAPPER_EQUALS_OFFSET UNITYSDK_OFFSET(0xBCCCB50)
#define MIHOYO_HYG_ENTITIES_EBPOVERRIDEVALUEWRAPPER_FROMVARIANT_OFFSET UNITYSDK_OFFSET(0xBCCCFC0)
#define MIHOYO_HYG_ENTITIES_EBPOVERRIDEVALUEWRAPPER_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xBCCCCC0)
#define MIHOYO_HYG_ENTITIES_EBPOVERRIDEVALUEWRAPPER_TOHSCRIPTVARIABLE_OFFSET UNITYSDK_OFFSET(0xBCCD150)
#define MIHOYO_HYG_ENTITIES_EBPOVERRIDEVALUEWRAPPER_TOVARIANT_OFFSET UNITYSDK_OFFSET(0xBCCCD20)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EbpOverrideValueWrapper_TypeDefinitionIndex = 10488;

	struct alignas(4) EbpOverrideValueWrapper
	{
		::miHoYo::HYG::Entities::EbpOverrideValueWrapper_ValueKind kind; // 0x10
		::System::Int32 intValue; // 0x14
		::System::Boolean boolValue; // 0x18
		::System::Byte _padding0[0x7];
		::System::UInt64 ulongValue; // 0x20
		::System::Single floatValue; // 0x28
		::System::UInt32 uintValue; // 0x2C

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EBPOVERRIDEVALUEWRAPPER_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EBPOVERRIDEVALUEWRAPPER_GETHASHCODE_OFFSET))(this);
		}

		::Proto::Variant* ToVariant()
		{
			return ((::Proto::Variant*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EBPOVERRIDEVALUEWRAPPER_TOVARIANT_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::Entities::EbpOverrideValueWrapper FromVariant(::Proto::Variant* FDF88612BBB37609)
		{
			return ((::miHoYo::HYG::Entities::EbpOverrideValueWrapper(*)(::Proto::Variant*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EBPOVERRIDEVALUEWRAPPER_FROMVARIANT_OFFSET))(FDF88612BBB37609);
		}
		*/

		/*
		::System::Boolean Equals_1(::miHoYo::HYG::Entities::EbpOverrideValueWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EbpOverrideValueWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EBPOVERRIDEVALUEWRAPPER_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::miHoYo::HYG::Scripting::IHScriptVariable* ToHScriptVariable()
		{
			return ((::miHoYo::HYG::Scripting::IHScriptVariable*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EBPOVERRIDEVALUEWRAPPER_TOHSCRIPTVARIABLE_OFFSET))(this);
		}
	};
}
