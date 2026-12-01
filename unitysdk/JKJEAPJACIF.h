#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OPNODLCIMAE;

#define JKJEAPJACIF_LAPNMNCDNBP_OFFSET UNITYSDK_OFFSET(0x1C3D5B50)
#define JKJEAPJACIF_LIMPJGGLKMM_OFFSET UNITYSDK_OFFSET(0x1C3D6490)
#define JKJEAPJACIF__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C3D5B40)
#define JKJEAPJACIF__CTOR_OFFSET UNITYSDK_OFFSET(0x1C3D5B30)

inline static constexpr unsigned int JKJEAPJACIF_TypeDefinitionIndex = 51380;

class JKJEAPJACIF : public ::System::Object
{
public:
	static ::System::Single* StaticGet_DMKMHLFEKBK()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(JKJEAPJACIF_TypeDefinitionIndex)->GetStaticField(0x13470);
	}
	static ::System::Single* StaticGet_GLFMBJHGIKN()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(JKJEAPJACIF_TypeDefinitionIndex)->GetStaticField(0x13474);
	}
	static ::System::Single* StaticGet_KLINDHOEHJE()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(JKJEAPJACIF_TypeDefinitionIndex)->GetStaticField(0x13478);
	}
	static ::System::Single* StaticGet_JJIMJIBPOJP()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(JKJEAPJACIF_TypeDefinitionIndex)->GetStaticField(0x1347C);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKJEAPJACIF__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JKJEAPJACIF__CCTOR_OFFSET))();
	}

	static ::System::Void LAPNMNCDNBP(::OPNODLCIMAE* JFOCNGJBBPF, ::System::Single HILCHFMJCHO)
	{
		return ((::System::Void(*)(::OPNODLCIMAE*, ::System::Single))((::PBYTE)hIl2Cpp + JKJEAPJACIF_LAPNMNCDNBP_OFFSET))(JFOCNGJBBPF, HILCHFMJCHO);
	}

	static ::System::Void LIMPJGGLKMM(::OPNODLCIMAE* JFOCNGJBBPF, ::System::Single HILCHFMJCHO)
	{
		return ((::System::Void(*)(::OPNODLCIMAE*, ::System::Single))((::PBYTE)hIl2Cpp + JKJEAPJACIF_LIMPJGGLKMM_OFFSET))(JFOCNGJBBPF, HILCHFMJCHO);
	}
};
