#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Proto { class WorldEnvLightTimeInfo; }
namespace System { class Object; }

#define E697CC6FC3398CBA_A0725F718D47907C_OFFSET UNITYSDK_OFFSET(0xBCCBBE0)
#define E697CC6FC3398CBA_A5F1AB717EA3AF57_1_OFFSET UNITYSDK_OFFSET(0xBCCBD10)
#define E697CC6FC3398CBA_A5F1AB717EA3AF57_OFFSET UNITYSDK_OFFSET(0xBCCBC50)
#define E697CC6FC3398CBA_E5D6269A97751C7F_OFFSET UNITYSDK_OFFSET(0xBCCBCD0)
#define E697CC6FC3398CBA__CCTOR_OFFSET UNITYSDK_OFFSET(0xBCCBD00)
#define E697CC6FC3398CBA__CTOR_OFFSET UNITYSDK_OFFSET(0xBCCBC90)

inline static constexpr unsigned int E697CC6FC3398CBA_TypeDefinitionIndex = 10480;

struct alignas(4) E697CC6FC3398CBA
{
	static ::E697CC6FC3398CBA* StaticGet_B7536E1A19F0475D()
	{
		return (::E697CC6FC3398CBA*)Il2CppClass::FromTypeDefinitionIndex(E697CC6FC3398CBA_TypeDefinitionIndex)->GetStaticField(0x7E58, 1);
	}
	::System::Boolean B1EB7C9C57A18DB7; // 0x10
	::System::Boolean AF98B3D62153108A; // 0x11
	::System::Byte _padding0[0x2];
	::System::Single AEAB18EA5EB9091C; // 0x14
	::System::Single F01618667225D905; // 0x18

	::System::Void _ctor(::Proto::WorldEnvLightTimeInfo* B3024CD6CFE45067)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::WorldEnvLightTimeInfo*))((::PBYTE)hIl2Cpp + E697CC6FC3398CBA__CTOR_OFFSET))(this, B3024CD6CFE45067);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E697CC6FC3398CBA__CCTOR_OFFSET))();
	}

	::System::Int32 A0725F718D47907C()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + E697CC6FC3398CBA_A0725F718D47907C_OFFSET))(this);
	}

	/*
	::System::Boolean A5F1AB717EA3AF57(::E697CC6FC3398CBA EA7DFFDE8620248D)
	{
		return ((::System::Boolean(*)(::PVOID, ::E697CC6FC3398CBA))((::PBYTE)hIl2Cpp + E697CC6FC3398CBA_A5F1AB717EA3AF57_OFFSET))(this, EA7DFFDE8620248D);
	}
	*/

	::System::Boolean E5D6269A97751C7F()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E697CC6FC3398CBA_E5D6269A97751C7F_OFFSET))(this);
	}

	::System::Boolean A5F1AB717EA3AF57_1(::System::Object* E6305A864FEE47A4)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + E697CC6FC3398CBA_A5F1AB717EA3AF57_1_OFFSET))(this, E6305A864FEE47A4);
	}
};
