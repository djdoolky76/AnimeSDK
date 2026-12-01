#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/CFLNEEPEEAD.h"
#include "unitysdk/EEPIMPHKHCB.h"

class HKOEFDEKGOD_BAOGKJLBAIO;
namespace System { template <typename T> class Action_1; }

#define NKPCMHEODPO___C_GPIPAFAIGPN_OFFSET UNITYSDK_OFFSET(0x120818E0)
#define NKPCMHEODPO___C_LFGGPCNMMNH_OFFSET UNITYSDK_OFFSET(0x120819F0)
#define NKPCMHEODPO___C_MNIKENAPJPP_OFFSET UNITYSDK_OFFSET(0x120818B0)
#define NKPCMHEODPO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x12081860)
#define NKPCMHEODPO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x120818A0)

inline static constexpr unsigned int NKPCMHEODPO___c_TypeDefinitionIndex = 82970;

class NKPCMHEODPO___c : public ::System::Object
{
public:
	static ::System::Action_1<::System::Object*>** StaticGet___9__49_1()
	{
		return (::System::Action_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(NKPCMHEODPO___c_TypeDefinitionIndex)->GetStaticField(0x478D0);
	}
	static ::System::Action_1<::System::Object*>** StaticGet___9__49_0()
	{
		return (::System::Action_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(NKPCMHEODPO___c_TypeDefinitionIndex)->GetStaticField(0x478D8);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NKPCMHEODPO___c_TypeDefinitionIndex)->GetStaticField(0x478E0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NKPCMHEODPO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKPCMHEODPO___C__CTOR_OFFSET))(this);
	}

	::EEPIMPHKHCB MNIKENAPJPP(::CFLNEEPEEAD& KDGLIEKCDJB)
	{
		return ((::EEPIMPHKHCB(*)(::PVOID, ::CFLNEEPEEAD&))((::PBYTE)hIl2Cpp + NKPCMHEODPO___C_MNIKENAPJPP_OFFSET))(this, KDGLIEKCDJB);
	}

	::System::Void GPIPAFAIGPN(::HKOEFDEKGOD_BAOGKJLBAIO* DFAEJKIBHIJ)
	{
		return ((::System::Void(*)(::PVOID, ::HKOEFDEKGOD_BAOGKJLBAIO*))((::PBYTE)hIl2Cpp + NKPCMHEODPO___C_GPIPAFAIGPN_OFFSET))(this, DFAEJKIBHIJ);
	}

	::System::Void LFGGPCNMMNH(::HKOEFDEKGOD_BAOGKJLBAIO* DFAEJKIBHIJ)
	{
		return ((::System::Void(*)(::PVOID, ::HKOEFDEKGOD_BAOGKJLBAIO*))((::PBYTE)hIl2Cpp + NKPCMHEODPO___C_LFGGPCNMMNH_OFFSET))(this, DFAEJKIBHIJ);
	}
};
