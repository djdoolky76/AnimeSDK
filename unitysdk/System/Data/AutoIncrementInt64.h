#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Data/AutoIncrementValue.h"
#include "unitysdk/System/Numerics/BigInteger.h"

namespace System { class IFormatProvider; }
namespace System { class Object; }
namespace System { class Type; }

#define SYSTEM_DATA_AUTOINCREMENTINT64_BOUNDARYCHECK_OFFSET UNITYSDK_OFFSET(0x14692750)
#define SYSTEM_DATA_AUTOINCREMENTINT64_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x14692BE0)
#define SYSTEM_DATA_AUTOINCREMENTINT64_GET_DATATYPE_OFFSET UNITYSDK_OFFSET(0x14692920)
#define SYSTEM_DATA_AUTOINCREMENTINT64_GET_SEED_OFFSET UNITYSDK_OFFSET(0x14692910)
#define SYSTEM_DATA_AUTOINCREMENTINT64_GET_STEP_OFFSET UNITYSDK_OFFSET(0x14692900)
#define SYSTEM_DATA_AUTOINCREMENTINT64_MOVEAFTER_OFFSET UNITYSDK_OFFSET(0x146929F0)
#define SYSTEM_DATA_AUTOINCREMENTINT64_SETCURRENTANDINCREMENT_OFFSET UNITYSDK_OFFSET(0x146924C0)
#define SYSTEM_DATA_AUTOINCREMENTINT64_SETCURRENT_OFFSET UNITYSDK_OFFSET(0x14692440)
#define SYSTEM_DATA_AUTOINCREMENTINT64_SET_CURRENT_OFFSET UNITYSDK_OFFSET(0x14692930)
#define SYSTEM_DATA_AUTOINCREMENTINT64_SET_SEED_OFFSET UNITYSDK_OFFSET(0x14692A10)
#define SYSTEM_DATA_AUTOINCREMENTINT64_SET_STEP_OFFSET UNITYSDK_OFFSET(0x14692460)
#define SYSTEM_DATA_AUTOINCREMENTINT64__CTOR_OFFSET UNITYSDK_OFFSET(0x14692A00)

namespace System::Data
{
	inline static constexpr unsigned int AutoIncrementInt64_TypeDefinitionIndex = 53903;

	class AutoIncrementInt64 : public ::System::Data::AutoIncrementValue
	{
	public:
		::System::Int64 _seed; // 0x18
		::System::Int64 _current; // 0x20
		::System::Int64 _step; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_AUTOINCREMENTINT64__CTOR_OFFSET))(this);
		}

		::System::Void SetCurrent(::System::Object* E195662459BB85EA, ::System::IFormatProvider* B3F8F3EB8FDB9791)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_AUTOINCREMENTINT64_SETCURRENT_OFFSET))(this, E195662459BB85EA, B3F8F3EB8FDB9791);
		}

		::System::Void set_Step(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_DATA_AUTOINCREMENTINT64_SET_STEP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetCurrentAndIncrement(::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_AUTOINCREMENTINT64_SETCURRENTANDINCREMENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_Step()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_AUTOINCREMENTINT64_GET_STEP_OFFSET))(this);
		}

		::System::Int64 get_Seed()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_AUTOINCREMENTINT64_GET_SEED_OFFSET))(this);
		}

		::System::Type* get_DataType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_AUTOINCREMENTINT64_GET_DATATYPE_OFFSET))(this);
		}

		::System::Void set_Current(::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_AUTOINCREMENTINT64_SET_CURRENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MoveAfter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_AUTOINCREMENTINT64_MOVEAFTER_OFFSET))(this);
		}

		::System::Void set_Seed(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_DATA_AUTOINCREMENTINT64_SET_SEED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Object* get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_AUTOINCREMENTINT64_GET_CURRENT_OFFSET))(this);
		}

		::System::Boolean BoundaryCheck(::System::Numerics::BigInteger E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Numerics::BigInteger))((::PBYTE)hIl2Cpp + SYSTEM_DATA_AUTOINCREMENTINT64_BOUNDARYCHECK_OFFSET))(this, E195662459BB85EA);
		}
	};
}
