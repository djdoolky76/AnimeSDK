#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CGHMOJCPNMD.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Comparison_1; }

#define MMEOFGMIACJ___C_NNNHCHEFGGA_OFFSET UNITYSDK_OFFSET(0x15682550)
#define MMEOFGMIACJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15682500)
#define MMEOFGMIACJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15682540)

inline static constexpr unsigned int MMEOFGMIACJ___c_TypeDefinitionIndex = 53690;

class MMEOFGMIACJ___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MMEOFGMIACJ___c_TypeDefinitionIndex)->GetStaticField(0x4F6F0);
	}
	static ::System::Comparison_1<::CGHMOJCPNMD>** StaticGet___9__6_0()
	{
		return (::System::Comparison_1<::CGHMOJCPNMD>**)Il2CppClass::FromTypeDefinitionIndex(MMEOFGMIACJ___c_TypeDefinitionIndex)->GetStaticField(0x4F6F8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MMEOFGMIACJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMEOFGMIACJ___C__CTOR_OFFSET))(this);
	}

	::System::Int32 NNNHCHEFGGA(::CGHMOJCPNMD GOGJODBCPHH, ::CGHMOJCPNMD LFNGCGMMHGK)
	{
		return ((::System::Int32(*)(::PVOID, ::CGHMOJCPNMD, ::CGHMOJCPNMD))((::PBYTE)hIl2Cpp + MMEOFGMIACJ___C_NNNHCHEFGGA_OFFSET))(this, GOGJODBCPHH, LFNGCGMMHGK);
	}
};
