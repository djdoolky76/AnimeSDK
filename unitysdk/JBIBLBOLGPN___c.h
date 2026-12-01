#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MBEJEDDNLOH.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/HLGFFAGCDLM_CDGGJECINPB.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define JBIBLBOLGPN___C_CDACEMNGFOM_OFFSET UNITYSDK_OFFSET(0x19C246F0)
#define JBIBLBOLGPN___C_IGILOMJHPGL_OFFSET UNITYSDK_OFFSET(0x19C24690)
#define JBIBLBOLGPN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x19C24640)
#define JBIBLBOLGPN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x19C24680)

inline static constexpr unsigned int JBIBLBOLGPN___c_TypeDefinitionIndex = 49689;

class JBIBLBOLGPN___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JBIBLBOLGPN___c_TypeDefinitionIndex)->GetStaticField(0x3E270);
	}
	static ::System::Func_2<::System::UInt32, ::System::Boolean>** StaticGet___9__2_0()
	{
		return (::System::Func_2<::System::UInt32, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(JBIBLBOLGPN___c_TypeDefinitionIndex)->GetStaticField(0x3E278);
	}
	static ::System::Func_2<::MBEJEDDNLOH, ::System::Object*>** StaticGet___9__5_2()
	{
		return (::System::Func_2<::MBEJEDDNLOH, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(JBIBLBOLGPN___c_TypeDefinitionIndex)->GetStaticField(0x3E280);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JBIBLBOLGPN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBIBLBOLGPN___C__CTOR_OFFSET))(this);
	}

	::HLGFFAGCDLM_CDGGJECINPB IGILOMJHPGL(::MBEJEDDNLOH NLIGAOIEMNM)
	{
		return ((::HLGFFAGCDLM_CDGGJECINPB(*)(::PVOID, ::MBEJEDDNLOH))((::PBYTE)hIl2Cpp + JBIBLBOLGPN___C_IGILOMJHPGL_OFFSET))(this, NLIGAOIEMNM);
	}

	::System::Boolean CDACEMNGFOM(::System::UInt32 NHACBIKBMIJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + JBIBLBOLGPN___C_CDACEMNGFOM_OFFSET))(this, NHACBIKBMIJ);
	}
};
