#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Exception.h"

namespace System { class Object; }

#define SYSTEM_XML_SCHEMA_UPAEXCEPTION_GET_PARTICLE1_OFFSET UNITYSDK_OFFSET(0x148C7250)
#define SYSTEM_XML_SCHEMA_UPAEXCEPTION_GET_PARTICLE2_OFFSET UNITYSDK_OFFSET(0x148C7240)
#define SYSTEM_XML_SCHEMA_UPAEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x148C4710)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int UpaException_TypeDefinitionIndex = 50977;

	class UpaException : public ::System::Exception
	{
	public:
		::System::Object* particle1; // 0x90
		::System::Object* particle2; // 0x98

		::System::Void _ctor(::System::Object* F2731BD43C98F144, ::System::Object* A731EC573300A72E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_UPAEXCEPTION__CTOR_OFFSET))(this, F2731BD43C98F144, A731EC573300A72E);
		}

		::System::Object* get_Particle2()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_UPAEXCEPTION_GET_PARTICLE2_OFFSET))(this);
		}

		::System::Object* get_Particle1()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_UPAEXCEPTION_GET_PARTICLE1_OFFSET))(this);
		}
	};
}
