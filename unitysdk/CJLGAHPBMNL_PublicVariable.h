#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CJLGAHPBMNL_PublicVariable_OFMOLFAANIP.h"
#include "unitysdk/System/ValueType.h"

class CMOBMOIMNAK;
namespace System { class String; }

#define CJLGAHPBMNL_PUBLICVARIABLE_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x837E30)
#define CJLGAHPBMNL_PUBLICVARIABLE_CAAFLHLIBIG_OFFSET UNITYSDK_OFFSET(0x837EC0)
#define CJLGAHPBMNL_PUBLICVARIABLE_GET_VARBOOL_OFFSET UNITYSDK_OFFSET(0x837DC0)
#define CJLGAHPBMNL_PUBLICVARIABLE_SET_VARBOOL_OFFSET UNITYSDK_OFFSET(0x837DD0)
#define CJLGAHPBMNL_PUBLICVARIABLE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x837E20)

inline static constexpr unsigned int CJLGAHPBMNL_PublicVariable_TypeDefinitionIndex = 53364;

struct alignas(8) CJLGAHPBMNL_PublicVariable
{
	::CJLGAHPBMNL_PublicVariable_OFMOLFAANIP varType; // 0x10
	::System::Byte _padding0[0x4];
	::System::String* varKey; // 0x18
	::System::String* varStr; // 0x20
	::System::Single varNumber; // 0x28
	::System::Int32 varInt; // 0x2C

	::System::Boolean get_varBool()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CJLGAHPBMNL_PUBLICVARIABLE_GET_VARBOOL_OFFSET))(this);
	}

	::System::Void set_varBool(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CJLGAHPBMNL_PUBLICVARIABLE_SET_VARBOOL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJLGAHPBMNL_PUBLICVARIABLE_TOSTRING_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJLGAHPBMNL_PUBLICVARIABLE_BAFJFFOCDAC_OFFSET))(this);
	}

	::CMOBMOIMNAK* CAAFLHLIBIG()
	{
		return ((::CMOBMOIMNAK*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJLGAHPBMNL_PUBLICVARIABLE_CAAFLHLIBIG_OFFSET))(this);
	}
};
