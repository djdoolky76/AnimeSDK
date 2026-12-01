#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PEJCJICAJAO.h"
#include "unitysdk/System/Object.h"

#define ALLOBMGMHOB___C_EEEEEPHOFIK_OFFSET UNITYSDK_OFFSET(0x1A979220)
#define ALLOBMGMHOB___C_FLDFFFCPNBE_OFFSET UNITYSDK_OFFSET(0x1A979200)
#define ALLOBMGMHOB___C_HLJBIKJKJBE_OFFSET UNITYSDK_OFFSET(0x1A9791F0)
#define ALLOBMGMHOB___C_PFMOIFAICDJ_OFFSET UNITYSDK_OFFSET(0x1A979210)
#define ALLOBMGMHOB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1A9791A0)
#define ALLOBMGMHOB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1A9791E0)

inline static constexpr unsigned int ALLOBMGMHOB___c_TypeDefinitionIndex = 22101;

class ALLOBMGMHOB___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ALLOBMGMHOB___c_TypeDefinitionIndex)->GetStaticField(0x1EA30);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ALLOBMGMHOB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALLOBMGMHOB___C__CTOR_OFFSET))(this);
	}

	::PEJCJICAJAO HLJBIKJKJBE(::System::Int32 CLNKAKKJGIA)
	{
		return ((::PEJCJICAJAO(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ALLOBMGMHOB___C_HLJBIKJKJBE_OFFSET))(this, CLNKAKKJGIA);
	}

	::System::Int32 FLDFFFCPNBE(::PEJCJICAJAO CLNKAKKJGIA)
	{
		return ((::System::Int32(*)(::PVOID, ::PEJCJICAJAO))((::PBYTE)hIl2Cpp + ALLOBMGMHOB___C_FLDFFFCPNBE_OFFSET))(this, CLNKAKKJGIA);
	}

	::System::Int32 PFMOIFAICDJ(::PEJCJICAJAO CLNKAKKJGIA)
	{
		return ((::System::Int32(*)(::PVOID, ::PEJCJICAJAO))((::PBYTE)hIl2Cpp + ALLOBMGMHOB___C_PFMOIFAICDJ_OFFSET))(this, CLNKAKKJGIA);
	}

	::PEJCJICAJAO EEEEEPHOFIK(::System::Int32 CLNKAKKJGIA)
	{
		return ((::PEJCJICAJAO(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ALLOBMGMHOB___C_EEEEEPHOFIK_OFFSET))(this, CLNKAKKJGIA);
	}
};
