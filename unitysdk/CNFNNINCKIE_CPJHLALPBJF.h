#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"

class AEHINJIDKHA;
namespace MoleMole { class MonoRenderHandler; }

#define CNFNNINCKIE_CPJHLALPBJF_KAGFMHLCPJA_OFFSET UNITYSDK_OFFSET(0x103F1A20)
#define CNFNNINCKIE_CPJHLALPBJF__CTOR_OFFSET UNITYSDK_OFFSET(0x103F1A10)

inline static constexpr unsigned int CNFNNINCKIE_CPJHLALPBJF_TypeDefinitionIndex = 45047;

class CNFNNINCKIE_CPJHLALPBJF : public ::System::Object
{
public:
	::MoleMole::MonoRenderHandler* MOOHMHLDDID; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNFNNINCKIE_CPJHLALPBJF__CTOR_OFFSET))(this);
	}

	::System::Boolean KAGFMHLCPJA(::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::AEHINJIDKHA*> CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::AEHINJIDKHA*>))((::PBYTE)hIl2Cpp + CNFNNINCKIE_CPJHLALPBJF_KAGFMHLCPJA_OFFSET))(this, CLNKAKKJGIA);
	}
};
