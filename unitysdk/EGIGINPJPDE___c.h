#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define EGIGINPJPDE___C_AAGONALJNDB_OFFSET UNITYSDK_OFFSET(0x20E454E0)
#define EGIGINPJPDE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x20E45490)
#define EGIGINPJPDE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x20E454D0)

inline static constexpr unsigned int EGIGINPJPDE___c_TypeDefinitionIndex = 29956;

class EGIGINPJPDE___c : public ::System::Object
{
public:
	static ::System::Func_2<::System::UInt32, ::System::Int64>** StaticGet___9__22_0()
	{
		return (::System::Func_2<::System::UInt32, ::System::Int64>**)Il2CppClass::FromTypeDefinitionIndex(EGIGINPJPDE___c_TypeDefinitionIndex)->GetStaticField(0x27280);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EGIGINPJPDE___c_TypeDefinitionIndex)->GetStaticField(0x27288);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EGIGINPJPDE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGIGINPJPDE___C__CTOR_OFFSET))(this);
	}

	::System::Int64 AAGONALJNDB(::System::UInt32 CLNKAKKJGIA)
	{
		return ((::System::Int64(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EGIGINPJPDE___C_AAGONALJNDB_OFFSET))(this, CLNKAKKJGIA);
	}
};
